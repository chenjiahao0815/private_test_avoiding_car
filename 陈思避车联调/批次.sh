#!/usr/bin/env bash
# 在已启动的两个测试域中按批次串行发起。传入域号与要跑的批次，可同时开两个独立终端。
set -eo pipefail
cd "$(dirname "$0")"
domain=$1; shift
case "$domain" in 191|188) ;; *) exit 2 ;; esac
C=${AVOID_TEST_CONTAINER:-capella-ros-core-1}
run_id=${AVOID_TEST_RUN:-}
[[ "$run_id" =~ ^[a-zA-Z0-9_]*$ ]] || exit 2
R=/tmp/navlab_$domain${run_id:+_$run_id}
for name in "$@"; do
  while docker exec -w "$R" "$C" bash -c 'test -f runner.pid && kill -0 "$(cat runner.pid)" 2>/dev/null'; do sleep 3; done
  if docker exec -w "$R" "$C" test -e "$name.done"; then echo "$name 在这个域内已有记录"; exit 1; fi
  case "$name" in
    trips) args="drives.py front rear auto_front auto_rear front_slot rear_slot drop again convoy outside wide static adjacent guardrail" ;;
    split) args="drives.py far_busy far_intrude far_still far_clear far_block far_fixed edge_rear edge_front edge_block edge_lost edge_change edge_dead edge_open em_clear em_block" ;;
    crossing) args="drives.py cross_busy_run cross_intrude_run cross_still_run cross_clear_run cross_block_run edge_shut" ;;
    far_run) args="drives.py cross_busy_run cross_intrude_run cross_still_run cross_clear_run cross_block_run" ;;
    widths) args="matrix.py dimensions" ;;
    presets) args="matrix.py fixed" ;;
    verify) args="extra.py" ;;
    retest) args="recheck.py" ;;
    live) args="live.py" ;;
    limits) args="matrix.py boundary" ;;
    repeat) args="drives.py edge_repeat" ;;
    roads) args="matrix.py geometry" ;;
    rest) args="drives.py resume_obstacle second_rear second_front static_transition moving_after_static timeout static_adj" ;;
    angles) args="drives.py rot_in0 rot_in15 rot_in45 rot_in90 rot_out0 rot_out15 rot_out45 rot_out90 rot_short rot_obstacle_long" ;;
    multi) args="drives.py trial_dual_front trial_dual_rear trial_fork trial_tee trial_turn trial_post trial_cross cut_rot_front cut_rot_rear cut_move_front cut_move_rear" ;;
    *) echo "未定义的批次：$name"; exit 2 ;;
  esac
  echo "启动 $domain $name"
  bash 后台.sh "$domain" test "$name" $args
  while ! docker exec -w "$R" "$C" test -e "$name.done"; do
    sleep 4
    docker exec -w "$R" "$C" bash -c 'test -f "$1.done" || kill -0 "$(cat runner.pid)" 2>/dev/null' -- "$name" || { echo "客户端异常退出"; exit 1; }
  done
  docker exec -w "$R" "$C" cat "$name.done"
  docker exec -w "$R" "$C" bash -c '! grep -q "Traceback (most recent call last)" "$1.log"' -- "$name" || echo "该批有异常，请检查日志"
done
