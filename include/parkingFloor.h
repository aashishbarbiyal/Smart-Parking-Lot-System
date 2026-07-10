#ifndef PARKING_FLOOR_H
#define PARKING_FLOOR_H

#include <vector>
#include "ParkingSlot.h"

using namespace std;

class ParkingFloor
{
private:
    int floorNumber;
    vector<ParkingSlot> slots;
public:
    ParkingFloor(int number,int totalSlots){
        floorNumber = number;

        for(int i = 1 ; i <= totalSlots ; i++)
        {
            slots.push_back(ParkingSlot(i));
        }
    }

    bool parkVehicle(Vehicle* vehicle)
    {
        for(ParkingSlot &slot : slots){
            if(slot.isAvailable()){
                slot.parkVehicle(vehicle);
                return true;
            }
        }

        return false;
    }

    void display(){
        cout << "Floor Number : " << floorNumber <<endl;
        for(ParkingSlot &slot : slots){
            slot.display();
        }
    }

    bool removeVehicle(string vehicleNumber)
    {
        for(ParkingSlot &slot : slots){
            if(slot.isAvailable()) continue;
            Vehicle* vehicle = slot.getParkedVehicle();
            if(vehicle -> getVehicleNumber() == vehicleNumber){
                slot.removeVehicle();
                return true;
            }
        }

        return false;

    }

};

#endif