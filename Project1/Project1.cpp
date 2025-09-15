#define GLEW_DLL
#define GLFW_DLL

#include <iostream>
#include "GL/glew.h"
#include "GLFW/glfw3.h"

int main()
{
    if (!glfwInit()) return -1;
    GLFWwindow* window = glfwCreateWindow(800, 600, "Test", nullptr, nullptr);
    if (!window) { glfwTerminate(); return -1; }
    glfwMakeContextCurrent(window);

    glewExperimental = GL_TRUE;
    if (glewInit() != GLEW_OK) { glfwTerminate(); return -1; }

    while (!glfwWindowShouldClose(window)) {
        // b) Установка цвета фона и очистка старого кадра
        glClearColor(0.2f, 0.3f, 0.3f, 1.0f); // Цвет фона
        glClear(GL_COLOR_BUFFER_BIT); // Очистка буфера цвета

        // c) Отрисовка нового кадра (пример: треугольник)
        glBegin(GL_TRIANGLES);
        glVertex2f(0.0, 0.5); glColor3f(0.0, 1.0, 0.0);
        glVertex2f(-0.5, -0.5);
        glVertex2f(0.5, -0.5);
        glEnd();

        // d) Смена кадра
        glfwSwapBuffers(window);

        // e) Обработка событий окна
        glfwPollEvents();
        glfwSwapBuffers(window);
        glfwPollEvents();
    }
    glfwTerminate();
    GLenum ret = glewInit();
    if (GLEW_OK != ret) {
        fprintf(stderr, "Error: %s\n", glewGetErrorString(ret));
        return 1;
    }

    // Завершение работы
    glfwTerminate();

    return 0;
}
