#!/usr/bin/env python3
"""Compare a built centerline_cli (JSON stdin/stdout) against the read-only reference."""
import argparse
import json
import runpy
import subprocess
import sys
from pathlib import Path

import numpy as np
from scipy.spatial import cKDTree


def check(condition, message):
    if not condition:
        raise AssertionError(message)


def measure(name, ring, lines, result, step, inside):
    check(result["ok"], f"{name}: {result['error']}")
    check(abs(step - result["step"]) <= 1e-12, f"{name}: grid step")
    check(len(lines) == len(result["lines"]) > 0, f"{name}: branch count")
    endpoints = hausdorff = max_gap = length_delta = 0.
    totals = np.zeros(2)
    # Pair by output index, including the main path at index zero. Never reverse
    # endpoints or rematch a branch to hide a different routing decision.
    for index, (expected, actual) in enumerate(zip(lines, result["lines"])):
        actual = np.asarray(actual)
        tag = f"{name} line {index}"
        check(np.isfinite(actual).all(), f"{tag}: non-finite")
        lengths = []
        for line in (expected, actual):
            check(inside(line, ring), f"{tag}: segment touching/crossing boundary")
            gaps = np.linalg.norm(np.diff(line, axis=0), axis=1)
            max_gap = max(max_gap, gaps.max())
            lengths.append(gaps.sum())
        totals += lengths
        length_delta = max(length_delta, abs(lengths[0] - lengths[1]))
        endpoints = max(endpoints, np.linalg.norm(expected[[0, -1]] - actual[[0, -1]], axis=1).max())
        for src, dst in ((actual, expected), (expected, actual)):
            hausdorff = max(hausdorff, cKDTree(dst).query(src)[0].max())
    delta = abs(totals[0] - totals[1])
    print(f"{name:14} {len(lines):2} {step:.8f} {totals[0]:.9f} {totals[1]:.9f} "
          f"{delta:.3g} {length_delta:.3g} {endpoints:.3g} {hausdorff:.3g} {max_gap:.9f}")
    check(max_gap <= .30 + 1e-6, f"{name}: sample spacing")
    check(max(endpoints, hausdorff, length_delta, delta) <= step, f"{name}: deviation > step")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("cli", type=Path)
    parser.add_argument("reference", nargs="?", type=Path,
                        default=Path(__file__).resolve().parents[3] / "真实地图测试脚本")
    args = parser.parse_args()
    sys.dont_write_bytecode = True
    ref = runpy.run_path(str(args.reference / "容器/最近通道中心线.py"))
    real = json.loads((args.reference / "地图/mk24_t/通道.json").read_text(encoding="utf-8"))
    check(len(real["boundary"]) == 8, "unexpected mk24_t fixture")

    straight = [[0, 0], [12, 0], [12, 3], [0, 3]]
    bend = [[0, 0], [12, 0], [12, 10], [9, 10], [9, 3], [0, 3]]
    tee = [[0, 0], [18, 0], [18, 4], [11, 4], [11, 24], [7, 24], [7, 4], [0, 4]]
    fork = [[-1, -10], [1, -10], [1, -.577], [9.16, 4.134], [8.16, 5.866],
            [0, 1.155], [-8.16, 5.866], [-9.16, 4.134], [-1, -.577]]
    concave = bend[:-1] + [[3, 3], [3, 10], [0, 10]]
    square = [[0, 0], [2, 0], [2, 2], [0, 2]]
    cases = [
        ("straight", straight, {}),
        ("L", bend, {}),
        ("T", tee, {}),
        ("mk24_t", real["boundary"], {}),
        ("concave_U", concave, {}),
        ("notch", [[0, 0], [3, 0], [3, .32], [1.66, .32], [1.5, .16], [1.34, .32], [0, .32]], {}),
        ("main_only", tee, {"branches": False}),
        ("T_caps", tee, {"caps": [[9, 24], [18, 2]]}),
        ("Y_caps", fork, {"caps": [[0, -10], [8.66, 5]]}),
        ("square_caps", square, {"caps": [[0, 1], [2, 1]]}),
        ("adaptive", [[0, 0], [420, 0], [420, 2], [0, 2]], {}),
    ]
    failures = [
        ("collinear", [[0, 0], [1, 0], [2, 0]], {}),
        ("self_cross", [[0, 0], [4, 4], [0, 4], [3, 0]], {}),
        ("boundary", [[0, 0], [8, 0], [8, .08], [0, .08]], {}),
        ("collapsed", square, {}),
        ("ambiguous_Y", fork, {}),
        ("same_tip", straight, {"caps": [[0, 1], [0, 2]]}),
        ("wrong_cap", straight, {"caps": [[6, 0], [12, 1.5]]}),
    ]
    print("case           N  step       len_py       len_cpp      d_total d_line end Hausdorff max_gap (m)")
    for name, points, options in cases + failures:
        proc = subprocess.run([args.cli.resolve()], text=True, capture_output=True, timeout=30,
                              input=json.dumps(dict(boundary=points, **options)))
        check(proc.returncode in (0, 1), f"{name}: {proc.stderr}")
        result = json.loads(proc.stdout)
        check(result["ok"] == (proc.returncode == 0), f"{name}: inconsistent CLI status")
        caps = np.array(options["caps"], dtype=float) if "caps" in options else None
        try:
            ring = ref["valid_ring"](points)
            lines, step = ref["generate"](ring, caps, branches="auto" if options.get("branches", True)
                                          else "none")
        except ValueError as exc:
            check((name, points, options) in failures, f"unexpected reference failure {name}: {exc}")
            check(not result["ok"] and result["error"] and not result["lines"], f"{name}: expected failure")
            print(f"{name}: both rejected ({exc} / {result['error']})")
        else:
            check((name, points, options) in cases, f"{name}: expected reference failure")
            measure(name, ring, lines, result, step, ref["inside_path"])


if __name__ == "__main__":
    main()
