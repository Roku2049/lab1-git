// Лабораторная работа № 8. Вариант 11.
// Выполнил: Конох О.Д., группа ПИ-62.
#include <iostream>
#include <cmath>

using namespace std;

// Площадь правильного шестиугольника
double hexagonArea(double a) {
    return (3.0 * sqrt(3.0) / 2.0) * a * a;
}

// Периметр правильного шестиугольника
double hexagonPerimeter(double a) {
    return 6 * a;
}
int main()
{
    int choice;
    double a;

    do {

        cout << "\n========================================\n";
        cout << "  REGULAR HEXAGON CALCULATOR\n";

        cout << "  Variant 11\n";
        cout << "========================================\n";
        cout << "1. Calculate area (cm^2)\n";
        cout << "2. Calculate perimeter (cm)\n";
        cout << "0. Exit\n";
        cout << "Choose an option (0-2): ";
        cin >> choice;

        if (!cin) {
            return 0;
        }

        switch (choice) {
            case 1:
                cout << "Enter side length a (cm): ";
                cin >> a;

                if (!cin) {
                    return 0;
                }

                if (a <= 0) {
                    cout << "Error: side length must be positive.\n";
                } else {
                    cout << "Hexagon area S = "
                         << hexagonArea(a) << " cm^2\n";
                }
                break;

            case 2:
                cout << "Enter side length a (cm): ";
                cin >> a;

                if (!cin) {
                    return 0;
                }

                if (a <= 0) {
                    cout << "Error: side length must be positive.\n";
                } else {
                    cout << "Hexagon perimeter P = "
                         << hexagonPerimeter(a) << " cm\n";
                }
                break;

            case 0:
                cout << "Program finished.\n";
                break;

            default:
                cout << "Invalid option. Enter 0, 1 or 2.\n";
        }
    } while (choice != 0);

    return 0;
}