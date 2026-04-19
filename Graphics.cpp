#include "Graphics.h"
#include "glut.h"
#include <cmath>

// Определение глобальных переменных
float g_angle = 0.0f;

void initialize() {
    g_angle = 0.0f;
}

void drawSemicircle() {
    glColor3f(0, 0, 0);  // Черный цвет
    glBegin(GL_LINE_STRIP);
    for (float phi = 0; phi <= PI; phi += PI / 200) {
        float x = RADIUS * cos(phi);
        float y = RADIUS * sin(phi);
        glVertex2f(x, y);
    }
    glEnd();
}

void drawSegmentLines() {
    glColor3f(0, 0, 0); 
    glLineWidth(1.0f);

    // Отрезки-деления на полуокружности (каждые 30 градусов)
    for (float phi = 0; phi <= PI; phi += PI / 6) {
        glBegin(GL_LINES);
        float x1 = (RADIUS - 20) * cos(phi);
        float y1 = (RADIUS - 20) * sin(phi);
        float x2 = (RADIUS + 20) * cos(phi);
        float y2 = (RADIUS + 20) * sin(phi);
        glVertex2f(x1, y1);
        glVertex2f(x2, y2);
        glEnd();
    }
}

void drawArrow() {
    glColor3f(1, 0, 0);  // Красный цвет
    glLineWidth(3.0f);

    glPushMatrix();
    glRotatef(g_angle, 0.0f, 0.0f, 1.0f);

    // Стрелка направлена вверх 
    float startAngle = PI / 2;

    // Начало стрелки (ближе к центру)
    float startX = (RADIUS - 50) * cos(startAngle);
    float startY = (RADIUS - 50) * sin(startAngle);

    // Конец стрелки (дальше от центра)
    float endX = (RADIUS - 150) * cos(startAngle);
    float endY = (RADIUS - 150) * sin(startAngle);

    // Основная линия стрелки
    glBegin(GL_LINES);
    glVertex2f(startX, startY);
    glVertex2f(endX, endY);
    glEnd();

    glPopMatrix();
}

void myDisplay() {
    glClear(GL_COLOR_BUFFER_BIT);

    // Рисуем полуокружность
    drawSemicircle();

    // Рисуем отрезки-деления
    drawSegmentLines();

    // Рисуем стрелку
    drawArrow();

    glutSwapBuffers();
}

void myInit() {
    glClearColor(1, 1, 1, 0);  // Белый фон
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-320, 320, -320, 320);
}

void keyboard(unsigned char key, int x, int y) {
    if (key == 'w') {
        // По часовой стрелке (уменьшаем угол)
        g_angle -= ANGLE_STEP;
        if (g_angle < 0.0f) {
            g_angle += 360.0f;
        }
        glutPostRedisplay();
    }
    else if (key == 's') {
        // Против часовой стрелки (увеличиваем угол)
        g_angle += ANGLE_STEP;
        if (g_angle >= 360.0f) {
            g_angle -= 360.0f;
        }
        glutPostRedisplay();
    }
}