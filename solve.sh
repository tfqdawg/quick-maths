#!/usr/bin/env bash
set -euo pipefail

CC="gcc"
FLAGS="-Wall -Wextra -O2"
LINKS="-lm"

SRC="$1"
shift

OUT="${SRC%.*}"

case "$SRC" in
	*.c) CC="gcc" ;;
	*.cpp) CC="g++" ;;
	*)
	echo "NOT A .C/.CPP FILE!"
	exit 1
	;;
esac

$CC $FLAGS "$SRC" -o "$OUT" $LINKS

"./$OUT" "$@"
