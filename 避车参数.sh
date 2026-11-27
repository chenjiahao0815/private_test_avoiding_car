#!/usr/bin/env bash
# 把本地包参数作为本轮测试的一部分同步到容器。
sync_avoidance_params() {
  local container="$1" destination="$2" source_dir
  source_dir="$(cd "$(dirname "${BASH_SOURCE[0]}")/../../pkgs/avoiding_car" && pwd)" || return
  local -a files=(
    find_free_space/params/config.yaml
    robot_avoidance/params/config.yaml
    welt_model/config/params.yaml
    garage_avoidance_pkg/garage_road_model/config/params.yaml
    garage_avoidance_pkg/garage_utils/params/config.yaml
    garage_avoidance_pkg/garage_navigator/params/config.yaml
  )
  local file
  for file in "${files[@]}"; do
    if [ ! -r "$source_dir/$file" ]; then
      echo "本地避车包缺少参数文件 $source_dir/$file" >&2
      return 1
    fi
  done
  docker exec "$container" mkdir -p "$destination" || return
  tar -C "$source_dir" -cf - "${files[@]}" |
    docker exec -i "$container" tar -xf - -C "$destination"
}
