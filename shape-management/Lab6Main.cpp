#include <iostream>
#include <string>
#include <limits>
#include "Rectangle.h"
#include "Circle.h"
#include "ListOfShapes.h"

using namespace std;

int main() {
    ListOfShapes shapeList;
    int choice = 0;
    while (choice != 5) {
        cout << "=======================" << endl;
        cout << "[Shape List]" << endl;
        cout << "There are currently " << shapeList.getSize() << " shape(s) in the list" << endl;
        cout << "\nPlease choose an option:" << endl;
        cout << "1. Add Rectangle" << endl;
        cout << "2. Add Circle" << endl;
        cout << "3. Remove Shape" << endl;
        cout << "4. Display Shapes" << endl;
        cout << "5. Quit" << endl;
        cout << ">> ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid option." << endl;
            continue;
        }

        if (choice == 1) {
            string color;
            double length, breadth;
            cout << "=============" << endl;
            cout << "[Add Rectangle]" << endl;
            cout << "Enter Color: ";
            cin >> color;
            cout << "Enter length: ";
            if (!(cin >> length)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid length." << endl;
                continue;
            }
            cout << "Enter breadth: ";
            if (!(cin >> breadth)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid breadth." << endl;
                continue;
            }
            if (length <= 0 || breadth <= 0) {
                cout << "Dimensions must be positive." << endl;
                continue;
            }
            shapeList.addShape(new Rectangle(color, length, breadth));
            cout << ".. [Adding Rectangle]" << endl;
        }

        else if (choice == 2) {
            string color;
            double radius;
            cout << "=============" << endl;
            cout << "[Add Circle]" << endl;
            cout << "Enter Color: ";
            cin >> color;
            cout << "Enter radius: ";
            if (!(cin >> radius)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid radius." << endl;
                continue;
            }
            if (radius <= 0) {
                cout << "Radius must be positive." << endl;
                continue;
            }
            shapeList.addShape(new Circle(color, radius));
            cout << ".. [Adding Circle]" << endl;
        }

        else if (choice == 3) {
            cout << "=============" << endl;
            cout << "..[Removing Shape]" << endl;
            shapeList.removeShape();
        }

        else if (choice == 4) {
            cout << "=============" << endl;
            cout << "[Display Shapes]" << endl << endl;
            shapeList.displayShapes();
        }

        else if (choice == 5) {
            cout << "=============" << endl;
            cout << ".. [Quiting]" << endl;
        }
        else {
            cout << "Invalid option." << endl;
        }
        cout << endl;
    }
    return 0;
}
