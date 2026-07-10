#include <iostream>

#include "include/Car.h"
#include "include/Bike.h"
#include "include/Truck.h"
#include "include/ParkingSlot.h"

using namespace std;

int main()
{
    ParkingSlot slot1(1);
    slot1.display();
    Bike bike("UK06M2124","Aashish Barbiyal");
    slot1.parkVehicle(&bike);
    slot1.display();
    slot1.removeVehicle();
    slot1.display();
    
}