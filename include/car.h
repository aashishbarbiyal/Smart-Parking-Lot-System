#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle
{
public:
    Car(string number, string owner)
        : Vehicle(number, owner)
    {
    }

    string getType() override
    {
        return "Car";
    }

    double getHourlyRate() const override
    {
        return 40;
    }
};

#endif