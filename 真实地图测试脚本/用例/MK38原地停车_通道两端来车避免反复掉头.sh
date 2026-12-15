#!/usr/bin/env bash
set -eo pipefail
here="$(cd "$(dirname "$0")" && pwd)"
exec bash "$here/../MK38长路径导航与RViz点车避车/启动MK38长路径点车避车.sh" --in-place
