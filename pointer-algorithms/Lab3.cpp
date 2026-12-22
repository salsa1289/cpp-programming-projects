#include <iostream>
#include <cstdlib>
#include <string>
#include "Lab3.h"

// Part I
void accessSalaryArrayByPointerArithmetic() {
    int salary[3];
    int* ptr = salary;                 // pointer to the first element

    for (int i = 0; i < 3; ++i) {
        cout << "Enter Salary: ";
        cin >> *(ptr + i);             // same as cin >> salary[i]
    }
    cout << endl;

    cout << "The entered salaries are: " << endl;
    for (int i = 0; i < 3; ++i) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;

    cout << "Updated salaries are: " << endl;
    for (int i = 0; i < 3; ++i) {
        *(ptr + i) = *(ptr + i) + *(ptr + i) / (i + 1);
        cout << *(ptr + i) << " ";
    }
    cout << endl;
}

// Part II
int* sortIntegersByPointerArithmetic(int* arr, int size) {
    for (int pass = 0; pass < size; ++pass) {
        // Compare each element with the next
        for (int i = 0; i < size - 1; ++i) {
            if (*(arr + i) > *(arr + i + 1)) {
                int temp = *(arr + i);             // temporary storage for swap
                *(arr + i) = *(arr + i + 1);
                *(arr + i + 1) = temp;
            }
        }
    }
    return arr;
}

int main (int argc, char* argv[]) {
    string p1("part1");
    string p2("part2");

    if (argc < 2) {
        cout << "Usage: lab3proj part1 | part2 n1 n2 ... n10" << endl;
        return 1;
    }

    if ( 0 == p1.compare(argv[1]) ) { //PART I
        accessSalaryArrayByPointerArithmetic();
    }

    if ( 0 == p2.compare(argv[1]) ) { //PART II
        const int SIZE = 10;
        if (argc != SIZE + 2) {
            cout << "Part II needs exactly " << SIZE << " integers." << endl;
            return 1;
        }

        int numbers[SIZE];
        // Load command-line integers into the array
        for (int i = 0; i < SIZE; ++i) {
            *(numbers + i) = atoi(argv[i + 2]);
        }

        cout << "Numbers were entered in command-line in the following order:" << endl;
        for (int i = 0; i < SIZE; ++i) {
            cout << *(numbers + i) << " ";
        }
        cout << endl;

        int* sorted = sortIntegersByPointerArithmetic(numbers, SIZE);

        cout << "The numbers in ascending order are:" << endl;
        for (int i = 0; i < SIZE; ++i) {
            cout << *(sorted + i) << " ";
        }
        cout << endl;
    }
    return 0;
} //end of main
