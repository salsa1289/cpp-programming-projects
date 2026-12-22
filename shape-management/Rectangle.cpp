#include "Rectangle.h"
#include <iostream>
using namespace std;

Rectangle::Rectangle(string color, double length, double breadth)
    : Shape(color) {
    this->length = length;
    this->breadth = breadth;
}

Rectangle::~Rectangle() {}

void Rectangle::print() {
    double area = length * breadth;
    cout << "Rectangle L=" << length << ", B=" << breadth << ", area=" << area << ", " << getColor() << endl;
}
