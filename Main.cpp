// Eldar Suleymanov
// CIS 1202 501
// Inheritance, Polymorphism, and Virtual Functions
// April 26, 2026

#include <iostream>
#include <string>

#include "Vehicle.h"
#include "Car.h"
#include "Truck.h"

using namespace std;

int main() {

    string manufacturer;
    int year;

    // =========================
    // VEHICLE OBJECT
    // =========================
    cout << "Enter vehicle manufacturer: ";
    getline(cin, manufacturer);

    cout << "Enter year built: ";
    cin >> year;

    Vehicle v(manufacturer, year);

    cout << "\n--- Vehicle Info ---\n";
    v.displayInfo();

    cin.ignore(); // clear input buffer

    // =========================
    // CAR OBJECT
    // =========================
    int doors;

    cout << "\nEnter car manufacturer: ";
    getline(cin, manufacturer);

    cout << "Enter year built: ";
    cin >> year;

    cout << "Enter number of doors: ";
    cin >> doors;

    Car c(manufacturer, year, doors);

    cout << "\n--- Car Info ---\n";
    c.displayInfo();

    cin.ignore(); // clear buffer

    // =========================
    // TRUCK OBJECT
    // =========================
    int capacity;

    cout << "\nEnter truck manufacturer: ";
    getline(cin, manufacturer);

    cout << "Enter year built: ";
    cin >> year;

    cout << "Enter towing capacity (lbs): ";
    cin >> capacity;

    Truck t(manufacturer, year, capacity);

    cout << "\n--- Truck Info ---\n";
    t.displayInfo();

    return 0;
}