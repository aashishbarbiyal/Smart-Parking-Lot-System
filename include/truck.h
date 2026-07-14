#ifndef TRUCK_H
#define TRUCK_H

#include "Vehicle.h"

class Truck : public Vehicle
{
public:
    Truck(string number, string owner)
        : Vehicle(number, owner)
    {
    }

    string getType() override
    {
        return "Truck";
    }

    double getHourlyRate() const override
    {
        return 80;
    }
};

#endif