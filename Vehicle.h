// Eldar Suleymanov
// CIS 1202 501
// Inheritance, Polymorphism, and Virtual Functions
// April 26, 2026


#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>
using namespace std;

class Vehicle {
protected:
    string manufacturer;
    int yearBuilt;

public:
    Vehicle();
    Vehicle(string m, int y);

    void setManufacturer(string m);
    void setYearBuilt(int y);

    string getManufacturer() const;
    int getYearBuilt() const;

    void displayInfo() const;
};

#endif
