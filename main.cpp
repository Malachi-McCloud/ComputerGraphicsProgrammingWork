#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <iostream>

using namespace std;
// Initiliazes the window
void init(GLFWwindow* window) {}
// Instantiates the GLFW Window
void display(GLFWwindow* window, double currentTime) {
    glClearColor(1.0, 0.0, 0.0, 1.0); // Defines the color of the square to be red 1,0,0 with no fade of opacity ,1
    glClear(GL_COLOR_BUFFER_BIT); // Tells the program to fill the window with that color
}
// Initializes the GLEW Library
int main(void) {
    if (!glfwInit()){ exit(EXIT_FAILURE);}
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4); // These create the major 4 and minor 3 to give 4.3 version of opengl
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 1); // swapped from book from 3 to 1 because of mac support
    GLFWwindow* window = glfwCreateWindow(600,600, "Chapter 2 Program 1", NULL, NULL); // Defines parameters for the window we are creating
    glfwMakeContextCurrent(window);
    if (glewInit() != GLEW_OK) { exit(EXIT_FAILURE); }
    glfwSwapInterval(1);
    // We call the Init function once
    init(window);
    // Calls the dsiplay function repetively while the program is running
    while(!glfwWindowShouldClose(window)) {
        display(window, glfwGetTime());
        glfwSwapBuffers(window);
        glfwPollEvents();

    }

    glfwDestroyWindow(window);
    glfwTerminate();
    exit(EXIT_SUCCESS);
}