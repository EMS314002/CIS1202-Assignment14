
// Eldar Suleymanov
// CIS 1202 501
// Inheritance, Polymorphism, and Virtual Functions
// April 26, 2026

#include "Truck.h"
#include <iostream>
using namespace std;

// Default constructor
Truck::Truck() : Vehicle() {
    towingCapacity = 0;
}

// Parameterized constructor
Truck::Truck(string m, int y, int capacity) : Vehicle(m, y) {
    towingCapacity = capacity;
}

// Setter
void Truck::setTowingCapacity(int capacity) {
    towingCapacity = capacity;
}

// Getter
int Truck::getTowingCapacity() const {
    return towingCapacity;
}

// Display function
void Truck::displayInfo() const {
    Vehicle::displayInfo(); // Call base class
    cout << "Towing Capacity: " << towingCapacity << " lbs" << endl;
}