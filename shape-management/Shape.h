#ifndef SHAPE_H
#define SHAPE_H

#include <string>
using namespace std;

class Shape {
private:
    string color;
public:
    Shape(string color);
    virtual ~Shape();
    string getColor();
    virtual void print() = 0;
};

#endif
