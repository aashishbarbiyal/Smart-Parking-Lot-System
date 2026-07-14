#ifndef BIKE_H
#define BIKE_H

#include "Vehicle.h"

class Bike : public Vehicle
{
public:
    Bike(string number, string owner)
        : Vehicle(number, owner)
    {
    }

    string getType() override
    {
        return "Bike";
    }

    double getHourlyRate() const override
    {
        return 20;
    }
};

#endif