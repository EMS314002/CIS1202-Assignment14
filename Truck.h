// Eldar Suleymanov
// CIS 1202 501
// Inheritance, Polymorphism, and Virtual Functions
// April 26, 2026

#ifndef TRUCK_H
#define TRUCK_H

#include "Vehicle.h"

class Truck : public Vehicle {
private:
    int towingCapacity;

public:
    Truck();
    Truck(string m, int y, int capacity);

    void setTowingCapacity(int capacity);
    int getTowingCapacity() const;

    void displayInfo() const;
};

#endif