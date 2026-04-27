// Eldar Suleymanov
// CIS 1202 501
// Inheritance, Polymorphism, and Virtual Functions
// April 26, 2026

#include "Car.h"
#include <iostream>
using namespace std;

// Default constructor
Car::Car() : Vehicle() {
    numDoors = 0;
}

// Parameterized constructor
Car::Car(string m, int y, int doors) : Vehicle(m, y) {
    numDoors = doors;
}

// Setter
void Car::setNumDoors(int doors) {
    numDoors = doors;
}

// Getter
int Car::getNumDoors() const {
    return numDoors;
}

// Display function
void Car::displayInfo() const {
    Vehicle::displayInfo(); // Call base class version
    cout << "Number of Doors: " << numDoors << endl;
}