// Eldar Suleymanov
// CIS 1202 501
// Inheritance, Polymorphism, and Virtual Functions
// April 26, 2026

#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle {
private:
    int numDoors;

public:
    Car();
    Car(string m, int y, int doors);

    void setNumDoors(int doors);
    int getNumDoors() const;

    void displayInfo() const;
};

#endif
