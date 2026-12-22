#include "Circle.h"
#include <iostream>
using namespace std;

Circle::Circle(string color, double radius)
    : Shape(color) {
    this->radius = radius;
}

Circle::~Circle() {}

void Circle::print() {
    double area = 3.14 * radius * radius;
    cout << "Circle R=" << radius << ", area=" << area << ", " << getColor() << endl;
}

