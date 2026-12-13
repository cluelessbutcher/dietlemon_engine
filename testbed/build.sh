#!/bin/bash
set -e

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
ROOT="$(cd "$SCRIPT_DIR/.." && pwd)"

mkdir -p "$ROOT/bin"
cd "$SCRIPT_DIR"

SOURCES=( $(find ./src -type f -name "*.c") )

echo "Building testbed..."

clang "${SOURCES[@]}" \
    -g -fPIC \
    -o "$ROOT/bin/testbed" \
    -D_DEBUG -DDEXPORT \
    -Isrc \
    -I"$ROOT/engine/src" \
    -L"$ROOT/bin" \
    -lengine \
    -Wl,-rpath,@executable_path

echo "Testbed built successfully."
