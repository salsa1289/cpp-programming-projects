#include "ListOfShapes.h"
#include <iostream>
using namespace std;

ListOfShapes::~ListOfShapes() {
    for (size_t i = 0; i < shapes.size(); i++) {delete shapes.at(i);}
}

void ListOfShapes::addShape(Shape* shape) {
    shapes.push_back(shape);
}

void ListOfShapes::removeShape() {
    if (shapes.size() > 0) {
        delete shapes.at(shapes.size() - 1);
        shapes.pop_back();
    }
}

void ListOfShapes::displayShapes() {
    for (size_t i = 0; i < shapes.size(); i++) {shapes.at(i)->print();}
}

int ListOfShapes::getSize() {
    return shapes.size();
}
