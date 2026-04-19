#ifndef POINT_H
#define POINT_H

class Point {
private:
    float x;
    float y;

public:
    Point();
    Point(float xCoord, float yCoord);

    float getX() const;
    float getY() const;
    void setX(float xCoord);
    void setY(float yCoord);

    Point rotate(float angle, Point center) const;
};

#endif // POINT_H