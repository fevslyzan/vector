#ifndef GRAPHICS_H
#define GRAPHICS_H


const float PI = 3.14159265f;
const float RADIUS = 200.0f;
const float ANGLE_STEP = 5.0f;

extern float g_angle;

void initialize();
void drawSemicircle();
void drawSegmentLines();
void drawArrow();
void myDisplay();
void myInit();
void keyboard(unsigned char key, int x, int y);

#endif // GRAPHICS_H