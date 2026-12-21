"""只使用临时用户目录测试安装记录，不依赖 ROS 和图形界面。"""
import copy
from contextlib import nullcontext
from types import SimpleNamespace
import importlib
import os
from pathlib import Path
import sys
import tempfile
import unittest
from unittest.mock import patch

import yaml


sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "scripts"))
import manage
import rviz_install_common as common
from add_panel import vehicle_entries


class InstallTest(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        home = Path(tmp.name)
        env = patch.dict(os.environ, HOME=tmp.name, SHELL="/bin/bash")
        env.start()
        self.addCleanup(env.stop)
        self.m = importlib.reload(manage)
        self.profile = home / ".bashrc"
        self.base = home / "base.rviz"
        self.original = {
            "Panels": [{"Class": "rviz_common/Displays"}],
            "Visualization Manager": {
                "Displays": [{"Class": "rviz_default_plugins/Grid"}],
                "Tools": [{"Class": "rviz_default_plugins/Interact"}],
                "Views": {"Current": {"Distance": 42.0}},
                "Global Options": {"Fixed Frame": "odom"}
            },
            "Window Geometry": {"Height": 960, "Width": 1440}
        }
        self.base.write_text(yaml.safe_dump(self.original))

    def apply_config(self):
        m = self.m
        release = m.ROOT / "release-mock"
        release.mkdir(parents=True, exist_ok=True)
        state = m.json.loads(m.read(m.STATE)) if m.STATE.exists() else None
        common.apply(m.config_changes(self.base, "# test\n", release, state))

    def test_existing_profile_and_double_install(self):
        m = self.m
        original = "# comment intact\n" + self.base.read_text()
        common.write(m.DEFAULT, original)
        common.write(self.profile, "alias rviz=old_rviz")
        self.apply_config()
        self.apply_config()
        self.assertEqual(self.profile.read_text().count(m.BLOCK), 1)
        self.assertEqual(m.DEFAULT.read_text().count("garage_vehicle_rviz/VehiclePanel"), 1)
        m.main("uninstall")
        self.assertEqual(m.read(m.DEFAULT), original)
        self.assertEqual(m.read(self.profile), "alias rviz=old_rviz")

    def test_no_existing_profile(self):
        self.apply_config()
        self.assertTrue(self.m.ENV.exists())
        self.m.main("uninstall")
        self.m.main("uninstall")
        self.assertFalse(self.profile.exists())
        self.assertFalse(self.m.DEFAULT.exists())
        self.assertFalse(self.m.ROOT.exists())

    def test_edits_made_after_install(self):
        m = self.m
        common.write(m.DEFAULT, self.base.read_text())
        self.apply_config()
        saved = yaml.safe_load(m.read(m.DEFAULT))
        saved["Visualization Manager"]["Views"]["Current"]["Distance"] = 14
        saved["Window Geometry"]["车辆仿真"] = {"collapsed": False}
        common.write(m.DEFAULT, m.dump(saved))
        common.write(self.profile, m.read(self.profile) + "# user change\n")
        m.main("uninstall")
        self.original["Visualization Manager"]["Views"]["Current"]["Distance"] = 14
        self.assertEqual(yaml.safe_load(m.read(m.DEFAULT)), self.original)
        self.assertEqual(m.read(self.profile), "# user change\n")

    def test_other_markers_and_preexisting_entries(self):
        view = copy.deepcopy(self.original)
        view["Visualization Manager"]["Displays"].append(
            {"Class": "rviz_default_plugins/MarkerArray", "Topic": "/custom"})
        view["Visualization Manager"]["Tools"].append({"Class": "garage_vehicle_rviz/VehicleTool"})
        original = copy.deepcopy(view)
        owned = vehicle_entries(view)
        self.assertEqual(owned, ["Panels", "Displays"])
        self.assertEqual(vehicle_entries(view), [])
        vehicle_entries(view, remove=owned)
        self.assertEqual(view, original)

    def test_invalid_view_is_untouched(self):
        common.write(self.m.DEFAULT, "Visualization Manager: [")
        with self.assertRaises(yaml.YAMLError):
            self.apply_config()
        self.assertEqual(self.m.read(self.m.DEFAULT), "Visualization Manager: [")
        self.assertFalse(self.profile.exists())


    def run_plugin(self, plugin, action):
        m = self.m
        root = m.ROOT.parent / plugin

        def scene(view, remove=None, protected=()):
            return common.entries(view, [
                ("Panels", "Panels", {"Class": plugin + "/Panel", "Name": "场景"}),
                ("Tools", "Tools", {"Class": plugin + "/Tool"}),
                ("Displays", "Displays", {"Class": "rviz_default_plugins/MarkerArray",
                                          "Topic": "/scene"}),
            ], remove, protected)

        build = SimpleNamespace(build=lambda release: nullcontext((self.base, "# env", "v1")))
        with patch.dict(sys.modules, build_native=build), patch.multiple(
                m, ROOT=root, STATE=root / "state.json", ENV=root / "env.sh",
                PLUGIN=plugin, BLOCK=common.shell_block(plugin),
                vehicle_entries=vehicle_entries if plugin == m.PLUGIN else scene):
            m.main(action)

    def test_matrix(self):
        vehicle, scene = self.m.PLUGIN, "garage_scene_editor_rviz"
        prefix = common.shared_prefix("v1")
        registry = prefix / "consumers.json"
        for first, second in [(vehicle, scene), (scene, vehicle)]:
            for removed, kept in [(first, second), (second, first)]:
                with self.subTest(first=first, removed=removed):
                    common.write(self.m.DEFAULT, self.base.read_text())
                    common.write(self.profile, "# start\n")
                    for plugin in (first, second, first, second):
                        self.run_plugin(plugin, "install")
                    self.assertEqual(self.m.json.loads(registry.read_text()), sorted([first, second]))
                    view = yaml.safe_load(self.m.DEFAULT.read_text())
                    view["Window Geometry"].update({"车辆仿真": {}, "场景": {}})
                    user = {"Class": "rviz_default_plugins/MarkerArray", "Topic": "/user"}
                    view["Visualization Manager"]["Displays"].append(user)
                    common.write(self.m.DEFAULT, common.dump(view))
                    self.run_plugin(first, "install")
                    for _ in range(2):
                        self.run_plugin(removed, "uninstall")
                    self.assertEqual(self.m.json.loads(registry.read_text()), [kept])
                    self.assertEqual(self.profile.read_text(), "# start\n" + common.shell_block(kept))
                    view = yaml.safe_load(self.m.DEFAULT.read_text())
                    self.assertIn("场景" if kept == scene else "车辆仿真", view["Window Geometry"])
                    self.assertNotIn(removed, str(view))
                    self.assertIn(kept, str(view))
                    self.assertIn("/scene" if kept == scene else "/garage_vehicle_rviz/markers",
                                  str(view))
                    self.run_plugin(kept, "uninstall")
                    self.assertFalse(prefix.exists())
                    self.assertEqual(self.profile.read_text(), "# start\n")
                    expected = copy.deepcopy(self.original)
                    expected["Visualization Manager"]["Displays"].append(user)
                    self.assertEqual(yaml.safe_load(self.m.DEFAULT.read_text()), expected)

    def test_unmodified_coexistence(self):
        vehicle, scene = self.m.PLUGIN, "garage_scene_editor_rviz"
        self.run_plugin(vehicle, "install")
        self.run_plugin(scene, "install")
        self.run_plugin(vehicle, "uninstall")
        view = self.m.DEFAULT.read_text()
        self.assertIn(scene, view)
        self.assertIn("/scene", view)
        self.assertNotIn(vehicle, view)
        self.run_plugin(scene, "uninstall")
        self.assertNotIn(vehicle, self.m.DEFAULT.read_text())

    def test_registry_failure_rolls_back(self):
        m = self.m
        self.run_plugin(m.PLUGIN, "install")
        registry = common.shared_prefix("v1") / "consumers.json"
        snapshot = {p: p.read_bytes() for p in (m.STATE, m.DEFAULT, m.ENV, self.profile, registry)}
        write = common.write

        def failing(path, data):
            if path == registry:
                raise OSError("injected failure")
            write(path, data)

        with patch.object(common, "write", failing):
            for action in ("install", "uninstall"):
                with self.assertRaises(OSError):
                    self.run_plugin("garage_scene_editor_rviz" if action == "install"
                                    else m.PLUGIN, action)
                self.assertEqual(snapshot, {p: p.read_bytes() for p in snapshot})
        self.assertEqual(len(list(m.ROOT.glob("release-*"))), 1)

    def test_version_switch(self):
        common.commit({}, "V", new="v1")
        common.commit({}, "S", new="v1")
        common.commit({}, "V", old="v1", new="v2")
        common.commit({}, "V", old="v2")
        self.assertFalse(common.shared_prefix("v2").exists())
        self.assertEqual((common.shared_prefix("v1") / "consumers.json").read_text(), '["S"]\n')
        common.commit({}, "S", old="v1")
        self.assertFalse(common.shared_prefix("v1").exists())


if __name__ == "__main__":
    unittest.main()
