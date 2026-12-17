"""只使用临时用户目录测试安装记录，不依赖 ROS 和图形界面。"""
import copy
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
        m.apply(m.config_changes(self.base, "# test\n", release, state))

    def test_existing_profile_and_double_install(self):
        m = self.m
        original = "# comment intact\n" + self.base.read_text()
        m.write(m.DEFAULT, original)
        m.write(self.profile, "alias rviz=old_rviz")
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
        m.write(m.DEFAULT, self.base.read_text())
        self.apply_config()
        saved = yaml.safe_load(m.read(m.DEFAULT))
        saved["Visualization Manager"]["Views"]["Current"]["Distance"] = 14
        saved["Window Geometry"]["车辆仿真"] = {"collapsed": False}
        m.write(m.DEFAULT, m.dump(saved))
        m.write(self.profile, m.read(self.profile) + "# user change\n")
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
        self.m.write(self.m.DEFAULT, "Visualization Manager: [")
        with self.assertRaises(yaml.YAMLError):
            self.apply_config()
        self.assertEqual(self.m.read(self.m.DEFAULT), "Visualization Manager: [")
        self.assertFalse(self.profile.exists())


if __name__ == "__main__":
    unittest.main()
