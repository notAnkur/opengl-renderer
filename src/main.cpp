#include <iostream>
#include <GLFW/glfw3.h>

int main () {

    GLFWwindow* window;

    if (!glfwInit()) {
        std::cout << "glfw failed to init" << std::endl;
        return -1;
    }

    window = glfwCreateWindow(640, 480, "opengl renderer", NULL, NULL);

    if (!window) {
        std::cout << "window creation failed" << std::endl;
        glfwTerminate();
        return -1;
    }

    while (!glfwWindowShouldClose(window)) {
        glfwPollEvents();
    }

    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}