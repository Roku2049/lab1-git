#include <iostream>
#include <cmath>

using namespace std;

// Площадь правильного шестиугольника со стороной a
double hexagonArea(double a) {
    return (3.0 * sqrt(3.0) / 2.0) * a * a;
}

int main() {
    int choice;
    double a;

    do {
        cout << "\n=== Variant 11: Regular hexagon ===\n";
        cout << "1. Calculate area\n";
        cout << "0. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        if (!cin) {
            return 0;
        }

        switch (choice) {
            case 1:
                cout << "Enter side length: ";
                cin >> a;

                if (!cin) {
                    return 0;
                }

                if (a <= 0) {
                    cout << "Side length must be positive.\n";
                } else {
                    cout << "Area = " << hexagonArea(a) << "\n";
                }
                break;

            case 0:
                cout << "Program finished.\n";
                break;

            default:
                cout << "Invalid option.\n";
        }
    } while (choice != 0);

    return 0;
}