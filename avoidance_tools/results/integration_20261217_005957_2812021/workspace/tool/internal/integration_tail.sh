# 由隔离测试 runner 在启动真实节点及 RViz 后 source。
# 此处替换为新模块启动的节点，runner 仅负责 Nav2、地图和虚拟屏幕。
PYTHONPATH="$src:$PYTHONPATH" python3 "$ws/tool/internal/integration_operator.py" "$out" "$rviz_pid" >"$out/operator.log" 2>&1 &
operator=$!
groups+=("$operator")
for _ in {1..120}; do [[ -s "$out/mission_scene.json" ]] && break; kill -0 "$operator" || exit 1; sleep 1; done
[[ -s "$out/mission_scene.json" ]]
{ sleep 4; printf "\n"; } | python3 "$ws/tool/mission.py" "$out/mission_scene.json" --output "$out/mission" --ros-args -p use_sim_time:=false >"$out/mission.log" 2>&1 &
mission=$!
groups+=("$mission")
# 操作员根据事件等待新上位机。
ln -s mission/events.json "$out/mission.events.json"
while kill -0 "$mission" 2>/dev/null; do
 if ! kill -0 "$operator" 2>/dev/null; then wait "$operator" || exit 1; fi
 sleep 1
done
wait "$mission"
wait "$operator"
