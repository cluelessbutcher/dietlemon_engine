#!/bin/bash
set -e

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
ROOT="$(cd "$SCRIPT_DIR/.." && pwd)"
GLFW="$ROOT/dependencies/glfw"

mkdir -p "$ROOT/bin"
cd "$SCRIPT_DIR"

SOURCES=( $(find ./src -type f -name "*.c") )

echo "Building engine..."

clang "${SOURCES[@]}" \
    -g -dynamiclib -fPIC \
    -o "$ROOT/bin/libengine.dylib" \
    -D_DEBUG -DDEXPORT \
    -Isrc \
    -I"$VULKAN_SDK/include" \
    -I"$GLFW/include" \
    -L"$VULKAN_SDK/lib" \
    "$GLFW/lib-universal/libglfw.3.dylib" \
    -lvulkan \
    -Wl,-rpath,@loader_path/../dependencies/glfw/lib-universal \
    -framework Cocoa \
    -framework IOKit \
    -framework CoreVideo \
    -framework OpenGL

echo "Engine built successfully."
