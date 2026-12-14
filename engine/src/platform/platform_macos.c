#include "platform/platform.h"

#if DPLATFORM_APPLE

#include "core/logger.h"

#include <vulkan/vulkan.h>

#ifndef GLFW_INCLUDE_NONE
#define GLFW_INCLUDE_NONE
#endif
#include <GLFW/glfw3.h>

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef struct internal_state {
    GLFWwindow* glfw_window;
} internal_state;

static f64 start_time = 0;

static void platform_console_write_file(FILE* file, const char* message, u8 color);

b8 platform_startup(platform_state* platform_state, const char* application_name, i32 x, i32 y, i32 width, i32 height) {
    platform_state->internal_state = malloc(sizeof(internal_state));
    internal_state* state = (internal_state*)platform_state->internal_state;

    if (!glfwInit()) {
        DFATAL("Failed to initialize GLFW");
        return false;
    }

    glfwWindowHint(GLFW_VISIBLE, GLFW_FALSE);
    glfwWindowHint(GLFW_RESIZABLE, GLFW_TRUE);
    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);

    state->glfw_window = glfwCreateWindow(width, height, application_name, 0, 0);
    if (!state->glfw_window) {
        DFATAL("Failed to create a window");
        glfwTerminate();
        return false;
    }

    glfwSetWindowPos(state->glfw_window, x, y);
    glfwShowWindow(state->glfw_window);
    start_time = glfwGetTime();

    return true;
}

void platform_shutdown(platform_state* platform_state) {
    internal_state* state = (internal_state*)platform_state->internal_state;

    glfwDestroyWindow(state->glfw_window);
    state->glfw_window = 0;

    glfwSetErrorCallback(0);
    glfwTerminate();
}

b8 platform_pump_messages(platform_state* plat_state) {
    internal_state* state = (internal_state*)plat_state->internal_state;

    glfwPollEvents();
    b8 should_continue = !glfwWindowShouldClose(state->glfw_window);
    return should_continue;
}

void* platform_allocate(u64 size, b8 aligned) {
    return malloc(size);
}

void platform_free(void* block, b8 aligned) {
    free(block);
}

void* platform_zero_memory(void* block, u64 size) {
    return memset(block, 0, size);
}

void* platform_copy_memory(void* dest, const void* source, u64 size) {
    return memcpy(dest, source, size);
}

void* platform_set_memory(void* dest, i32 value, u64 size) {
    return memset(dest, value, size);
}

void platform_console_write(const char* message, u8 color) {
    platform_console_write_file(stdout, message, color);
}

void platform_console_write_error(const char* message, u8 color) {
    platform_console_write_file(stderr, message, color);
}

static void platform_console_write_file(FILE* file, const char* message, u8 color) {
    const char* color_strings[] = {"0;41", "1;31", "1;33", "1;32", "1;34", "1;30"};
    fprintf(file, "\033[%sm%s\033[0m", color_strings[color], message);
}

f64 platform_get_absolute_time(void) {
    f64 time = glfwGetTime();
    return time;
}

void platform_sleep(u64 ms) {
    struct timespec ts = {0};
    ts.tv_sec = (long)((f64)ms * 0.001);
    ts.tv_nsec = ((long)ms % 1000) * 1000 * 1000;
    nanosleep(&ts, 0);
}

#endif
