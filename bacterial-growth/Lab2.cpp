#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstdlib>
#include "Lab2.h"

#define NUM_HOURS 11// hours 0..10 inclusive

// Prompts the user for the growth factor k and initial population n0.
// Re-prompts until values are within the valid ranges.
void initialize(double& k, int& n0) {
    cout << "Initializing Bacteria:" << endl;

    do {
        cout << "\tGrowth factor (k) [0.0-1.0] : ";
        cin >> k;
        if (cin.fail()) {   // check if its a number
            cin.clear();
            cin.ignore(10000, '\n');
            k = -1.0;
        }
        if (k < 0.0 || k > 1.0) // check if its in range
            cout << "\tINVALID INPUT. PLEASE REMAIN IN THE SPECIFIED RANGE." << endl;
    } while (k < 0.0 || k > 1.0);

    do {
        cout << "\tInitial population (N0) [1-1000] : ";
        cin >> n0;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            n0 = 0;
        }
         if (n0 < 1 || n0 > 1000)
            cout << "\tINVALID INPUT. PLEASE REMAIN IN THE SPECIFIED RANGE." << endl;
    } while (n0 < 1 || n0 > 1000);
    cout << endl;
}

// Computes N(t) = N0 * e^(k*t) for t = 0->10 hours and stores in array.
void calculate(const double k, const int n0, double array[]) {
    for (int t = 0; t < NUM_HOURS; t++) {
        array[t] = n0 * exp(k * t);
    }
}

// Displays the growth summary of a single population.
void display(const double array[]) {
    cout << "\tGrowth Summary:" << endl << endl;
    cout << "\t" << "Hour" << "\t" << "Population" << endl;
    cout << "\t" << "====" << "\t" << "==========" << endl;
    cout << fixed << setprecision(3);
    for (int t = 0; t < NUM_HOURS; t++) {
        cout << "\t" << t << "\t" << array[t] << endl;
    }
    cout << endl;
}

// Displays the growth summary of num populations stored in a 2D array.
void twoDdisplay(int num, const double arr[][11]) {
    cout << "\tAgar Summary:" << endl << endl;

    // header
    cout << "\t" << setw(8) << "Hour";
    for (int p = 0; p < num; p++) {
        string label = "Population (" + to_string(p) + ")";
        cout << setw(18) << label;
    }
    cout << endl;

    // ==== lines
    cout << "\t" << string(8 + 18 * num, '=') << endl;

    // data
    cout << fixed << setprecision(3);
    for (int t = 0; t < NUM_HOURS; t++) {
        cout << "\t" << setw(8) << t;
        for (int p = 0; p < num; p++) {
            cout << setw(18) << arr[p][t];
        }
        cout << endl;
    }
    cout << endl;
}

int main(int argc, char* argv[]) {
    double k;
    int n0;

    if (1 == argc) { //Part I
        double population[NUM_HOURS];
        initialize(k, n0);
        calculate(k, n0, population);
        display(population);
    }

    else if (2 == argc) { //Part III
        int num = atoi(argv[1]);
        if (num < 1) {
            cout << "The number of populations must be a positive integer." << endl;
            return 1;
        }

        double agar[num][NUM_HOURS];
        for (int p = 0; p < num; p++) {
            initialize(k, n0);
            calculate(k, n0, agar[p]);
        }
        twoDdisplay(num, agar);
    }

    else if (3 == argc) { //Part II
        double population[NUM_HOURS];
        k  = atof(argv[1]);
        n0 = atoi(argv[2]);
        if (k < 0.0 || k > 1.0 || n0 < 1 || n0 > 1000) {
            cout << "Invalid arguments: k must be in [0.0-1.0] and N0 in [1-1000]." << endl;
            return 1;
        }
        cout << "Bacteria Initialized:" << endl;
        cout << "\tGrowth factor (k) = " << k << endl;
        cout << "\tInitial population (N0) = " << n0 << endl << endl;
        calculate(k, n0, population);
        display(population);
    }
    else {
        cout << "Number of command-line arguments "
             << "(including the name of the program) "
             << "should be three or less." << endl;
    }
    return 0;
} //end of main
