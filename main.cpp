#include "Graphics.h"
#include "glut.h"

#pragma comment(lib, "glut32.lib")
#pragma comment(lib, "opengl32.lib")
#pragma comment(lib, "glu32.lib")

int main(int argc, char** argv) {
    initialize();

    // GLUT
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800, 800);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Лаб2");

    // OpenGL
    myInit();

    // Регистрация callback-функций
    glutDisplayFunc(myDisplay);
    glutKeyboardFunc(keyboard);

    // Запуск основного цикла
    glutMainLoop();

    return 0;
}