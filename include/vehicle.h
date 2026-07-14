#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>
#include <string>

using namespace std;

class Vehicle
{
protected:
    string vehicleNumber;
    string ownerName;

public:
    Vehicle(string number, string owner)
    {
        vehicleNumber = number;
        ownerName = owner;
    }

    virtual string getType() = 0;

    string getVehicleNumber()
    {
        return vehicleNumber;
    }

    string getOwnerName()
    {
        return ownerName;
    }

    virtual double getHourlyRate() const = 0;
};

#endif