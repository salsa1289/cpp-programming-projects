#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Shape.h"

class Rectangle : public Shape {
private:
    double length;
    double breadth;

public:
    Rectangle(string color, double length, double breadth);
    virtual ~Rectangle();
    void print() override;
};

#endif

