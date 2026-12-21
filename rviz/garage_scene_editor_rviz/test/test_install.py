"""Run each real installer in its own interpreter and disposable HOME."""
import hashlib
import itertools
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

import yaml

SCENE = Path(__file__).resolve().parents[1]
VEHICLE = SCENE.parent / "garage_vehicle_rviz"
VERSION = (SCENE / "interfaces/interface_version").read_text().strip()
S = "garage_scene_editor_rviz"
V = "garage_vehicle_rviz"
SOURCES = {S: SCENE, V: VEHICLE}

# Only replace compilation. Both manage.py entry points, view editors, locking,
# consumer bookkeeping, commit and uninstall run unmodified.
RUN = """
import contextlib, os, runpy, sys, types
from pathlib import Path
script = Path(sys.argv.pop(1))
sys.path.insert(0, str(script.parent))
import rviz_install_common as common
def build(release):
    version = (script.parents[1]/'interfaces/interface_version').read_text().strip()
    prefix = common.shared_prefix(version)
    prefix.mkdir(exist_ok=True, parents=True)
    (prefix/'library').touch()
    return contextlib.nullcontext((Path.home()/'base.rviz', '# env', version))
sys.modules['build_native'] = types.SimpleNamespace(build=build)
if os.environ.get("FAIL_COMMIT"):
    write = common.write
    def failing(path, content):
        if path.name == ("state.json" if sys.argv[1] == "install" else "consumers.json"):
            raise OSError('injected failure')
        write(path, content)
    common.write = failing
runpy.run_path(str(script), run_name='__main__')
"""


class Installer(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.home = Path(tmp.name)
        self.share = self.home / ".local/share"
        self.registry = self.share / "garage_rviz_interfaces/humble" / VERSION / "consumers.json"
        self.rc = self.home / ".bashrc"
        self.view = self.home / ".rviz2/default.rviz"
        self.view.parent.mkdir()
        self.base = {"Panels": [], "Visualization Manager": {
            "Tools": [], "Displays": [{"Class": "rviz_default_plugins/MarkerArray",
                                        "Topic": "/user"}]}}
        (self.home / "base.rviz").write_text(yaml.safe_dump(self.base))
        self.view.write_text(yaml.safe_dump(self.base))
        self.rc.write_text("# before\n")

    def invoke(self, plugin, action="install", fail=False):
        script = SOURCES[plugin] / "scripts/manage.py"
        env = dict(os.environ, HOME=str(self.home), SHELL="/bin/bash",
                   FAIL_COMMIT="yes" if fail else "", PYTHONDONTWRITEBYTECODE="1")
        proc = subprocess.run([sys.executable, "-B", "-c", RUN, str(script), action],
                              env=env, cwd=self.home, capture_output=True, text=True)
        if fail:
            self.assertNotEqual(proc.returncode, 0)
            self.assertIn("injected failure", proc.stderr)
        else:
            self.assertEqual(proc.returncode, 0, proc.stderr)

    def check(self, *active):
        if active:
            self.assertEqual(json.loads(self.registry.read_text()), sorted(active))
            self.assertTrue(self.registry.with_name("library").is_file())
        else:
            self.assertFalse(self.registry.parent.exists())
        for plugin, classes, topic in [
            (V, ["VehiclePanel", "VehicleTool"], "/garage_vehicle_rviz/markers"),
            (S, ["SceneEditorPanel", "PolygonTool", "ObstacleTool"], "/garage_scene_editor/markers")
        ]:
            count = int(plugin in active)
            self.assertEqual(self.rc.read_text().count(f"# >>> {plugin} >>>"), count)
            self.assertEqual(len(list((self.share / plugin).glob("release-*"))), count)
            for entry in [plugin + "/" + name for name in classes] + [topic]:
                self.assertEqual(self.view.read_text().count(entry), count)

    @unittest.skipUnless(VEHICLE.is_dir(), "Place both source packages side by side")
    def test_identical_sources(self):
        def hashes(root):
            files = [root / "scripts/rviz_install_common.py", *(root / "interfaces").rglob("*")]
            return {str(p.relative_to(root)): hashlib.sha256(p.read_bytes()).hexdigest()
                    for p in files if p.is_file()}
        self.assertEqual(hashes(SCENE), hashes(VEHICLE))

    @unittest.skipUnless(VEHICLE.is_dir(), "Place both source packages side by side")
    def test_matrix(self):
        orders = list(itertools.permutations([S, V]))
        for (a, b), (first, last) in itertools.product(orders, repeat=2):
            with self.subTest(installed=a, removed=first):
                self.invoke(a)
                self.check(a)
                self.invoke(b)
                self.check(a, b)
                saved = yaml.safe_load(self.view.read_text())
                saved["Window Geometry"] = {"Width": 777}
                self.view.write_text(yaml.safe_dump(saved))
                self.rc.write_text(self.rc.read_text() + "# user\n")
                self.invoke(a)
                self.invoke(b)
                self.check(a, b)
                for _ in range(2):
                    self.invoke(first, "uninstall")
                    self.check(last)
                for _ in range(2):
                    self.invoke(last, "uninstall")
                    self.check()
                self.assertEqual(yaml.safe_load(self.view.read_text()),
                                 {**self.base, "Window Geometry": {"Width": 777}})
                self.assertIn("# user", self.rc.read_text())

    def test_rollback(self):
        if VEHICLE.is_dir():
            self.invoke(V)
        self.invoke(S)
        def snapshot():
            return {p: p.read_bytes() for p in self.home.rglob("*") if p.is_file()}
        before = snapshot()
        for action in ["uninstall", "install"]:
            self.invoke(S, action, fail=True)
            self.assertEqual(before, snapshot())

    def test_preexisting_tool(self):
        self.base["Visualization Manager"]["Tools"].append({"Class": S + "/ObstacleTool"})
        self.view.write_text(yaml.safe_dump(self.base))
        self.invoke(S)
        saved = yaml.safe_load(self.view.read_text())
        saved["custom"] = True
        self.view.write_text(yaml.safe_dump(saved))
        self.invoke(S, "uninstall")
        self.assertEqual(yaml.safe_load(self.view.read_text()), {**self.base, "custom": True})


if __name__ == "__main__":
    unittest.main(verbosity=2)
