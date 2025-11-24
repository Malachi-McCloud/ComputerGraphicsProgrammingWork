cmake_minimum_required(VERSION 3.10)
project(OpenGLDemo)

set(CMAKE_CXX_STANDARD 17)

find_package(OpenGL REQUIRED)

include_directories(/opt/homebrew/include)
link_directories(/opt/homebrew/lib)

add_executable(OpenGLDemo main.cpp)
target_link_libraries(OpenGLDemo ${OPENGL_LIBRARIES} glfw GLEW)
