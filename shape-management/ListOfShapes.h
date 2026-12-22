#ifndef LISTOFSHAPES_H
#define LISTOFSHAPES_H

#include "Shape.h"
#include <vector>
using namespace std;

class ListOfShapes {
private:
    vector<Shape*> shapes;
public:
    ~ListOfShapes();
    void addShape(Shape* shape);
    void removeShape();
    void displayShapes();
    int getSize();
};

#endif
