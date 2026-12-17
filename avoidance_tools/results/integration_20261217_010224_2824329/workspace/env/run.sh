#!/bin/bash
set -eo pipefail
cd /root/mk38_rviz_avoid_ws
cp env/virtual.auth runs/modular/auth
bash runs/modular/src/容器内运行.sh "$PWD/runs/modular" auto :815
