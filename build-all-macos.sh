#!/bin/bash
set -e

ROOT="$(cd "$(dirname "$0")" && pwd)"

echo "Building everything..."

bash "$ROOT/engine/build-macos.sh"
bash "$ROOT/testbed/build.sh"

echo "All assemblies built successfully."
