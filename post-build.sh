VULKAN_SDK_PATH="${VULKAN_SDK:-$HOME/VulkanSDK/1.4.363.1/macOS}"

mkdir -p bin/assets/shaders

echo "Compiling shaders..."

echo "assets/shaders/Builtin.ObjectShader.vert.glsl -> bin/assets/shaders/Builtin.ObjectShader.vert.spv"
"$VULKAN_SDK_PATH/bin/glslc" -fshader-stage=vert assets/shaders/Builtin.ObjectShader.vert.glsl -o bin/assets/shaders/Builtin.ObjectShader.vert.spv
if [ $? -ne 0 ]; then
    echo "Error compiling vertex shader"
    exit 1
fi

echo "assets/shaders/Builtin.ObjectShader.frag.glsl -> bin/assets/shaders/Builtin.ObjectShader.frag.spv"
"$VULKAN_SDK_PATH/bin/glslc" -fshader-stage=frag assets/shaders/Builtin.ObjectShader.frag.glsl -o bin/assets/shaders/Builtin.ObjectShader.frag.spv
if [ $? -ne 0 ]; then
    echo "Error compiling fragment shader"
    exit 1
fi

echo "Copying assets..."
cp -R assets bin/

echo "Done."