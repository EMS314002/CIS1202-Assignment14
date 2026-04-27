// Eldar Suleymanov
// CIS 1202 501
// Inheritance, Polymorphism, and Virtual Functions
// April 26, 2026

#include "Vehicle.h"
#include <iostream>
using namespace std;

// Default constructor
Vehicle::Vehicle() {
    manufacturer = "";
    yearBuilt = 0;
}

// Parameterized constructor
Vehicle::Vehicle(string m, int y) {
    manufacturer = m;
    yearBuilt = y;
}

// Setter for manufacturer
void Vehicle::setManufacturer(string m) {
    manufacturer = m;
}

// Setter for yearBuilt
void Vehicle::setYearBuilt(int y) {
    yearBuilt = y;
}

// Getter for manufacturer
string Vehicle::getManufacturer() const {
    return manufacturer;
}

// Getter for yearBuilt
int Vehicle::getYearBuilt() const {
    return yearBuilt;
}

// Display function
void Vehicle::displayInfo() const {
    cout << "Manufacturer: " << manufacturer << endl;
    cout << "Year Built: " << yearBuilt << endl;
}