cmake_minimum_required(VERSION 4.0.0)
project(opengl_renderer VERSION 1.0.0)

add_executable(opengl_renderer
    src/main.cpp
)

target_include_directories(opengl_renderer PRIVATE dependencies)

target_link_libraries(opengl_renderer glfw)
