i#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")"

cmd="${1:-}"
case "$cmd" in
new)
  day=$(printf "day%02d" "$2")
  [[ -e src/$day.cc ]] && {
    echo "src/$day.cc already exists"
    exit 1
  }
  cp template/day.cc "src/$day.cc"
  touch "inputs/$day.txt"
  echo "Created src/$day.cc and inputs/$day.txt"
  ;;
run)
  day=$(printf "day%02d" "$2")
  shift 2
  cmake -S . -B build -G Ninja >/dev/null 2>&1 || cmake -S . -B build >/dev/null
  cmake --build build --target "$day"
  "./build/$day" "$@"
  ;;
fmt)
  clang-format -i src/*.cc src/*.h template/*.cc
  ;;
*)
  sed -n '2,5p' "$0"
  exit 1
  ;;
esac
