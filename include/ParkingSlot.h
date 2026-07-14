#ifndef PARKING_SLOT_H
#define PARKING_SLOT_H

#include "Vehicle.h"

class ParkingSlot
{
private:
    int slotNumber;
    Vehicle *parkedVehicle;

public:
    ParkingSlot(int number)
    {
        slotNumber = number;
        parkedVehicle = nullptr;
    }

    bool isAvailable()
    {
        return parkedVehicle == nullptr;
    }

    bool parkVehicle(Vehicle *vehicle)
    {
        if (!isAvailable())
        {
            return false;
        }

        parkedVehicle = vehicle;
        return true;
    }

    bool removeVehicle()
    {
        if (isAvailable())
        {
            return false;
        }

        parkedVehicle = nullptr;
        return true;
    }

    void display()
    {
        cout << "Slot Number     : " << slotNumber << endl;

        if (isAvailable())
        {
            cout << "Status          : Empty" << endl;
            return;
        }

        cout << "Status          : Occupied" << endl;
        cout << "Vehicle Type    : " << parkedVehicle->getType() << endl;
        cout << "Vehicle Number  : " << parkedVehicle->getVehicleNumber() << endl;
        cout << "Owner Name      : " << parkedVehicle->getOwnerName() << endl<<endl;
    }

    Vehicle *getParkedVehicle()
    {
        return parkedVehicle;
    }

    int getSlotNumber()
    {
        return slotNumber;
    }
};

#endif