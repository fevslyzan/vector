#include "Point.h"
#include <cmath>

Point::Point() : x(0), y(0) {}

Point::Point(float xCoord, float yCoord) : x(xCoord), y(yCoord) {}

float Point::getX() const {
    return x;
}

float Point::getY() const {
    return y;
}

void Point::setX(float xCoord) {
    x = xCoord;
}

void Point::setY(float yCoord) {
    y = yCoord;
}

Point Point::rotate(float angle, Point center) const {
    // Переводим угол в радианы
    float rad = angle * 3.14159f / 180.0f;

    // Смещаем точку относительно центра вращения
    float dx = x - center.getX();
    float dy = y - center.getY();

    // Поворачиваем
    float newX = dx * cos(rad) - dy * sin(rad);
    float newY = dx * sin(rad) + dy * cos(rad);

    // Возвращаем обратно
    return Point(center.getX() + newX, center.getY() + newY);
}