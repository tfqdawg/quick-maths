#!/usr/bin/env bash
set -euo pipefail

CC="gcc"
FLAGS="-Wall -Wextra -O2"
LINKS="-lm"

SRC="$1"
shift

OUT="${SRC%.*}"

$CC $FLAGS "$SRC" -o "$OUT" $LINKS

"./$OUT" "$@"
