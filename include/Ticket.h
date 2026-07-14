#ifndef TICKET_H
#define TICKET_H

#include "Vehicle.h"
#include <ctime>
#include <iostream>

using namespace std;

class Ticket
{
private:
    int ticketID;
    Vehicle *vehicle;
    int floorNumber;
    int slotNumber;
    time_t entryTime;
    time_t exitTime;
    bool active;

public:
    Ticket(int ticketID, Vehicle *vehicle, int floorNumber, int slotNumber)
        : ticketID(ticketID),
          vehicle(vehicle),
          floorNumber(floorNumber),
          slotNumber(slotNumber)
    {
        entryTime = time(nullptr);
        exitTime = 0;
        active = true;
    }

    void closeTicket()
    {
        exitTime = time(nullptr);
        active = false;
    }

    bool isActive()
    {
        return active;
    }

    double calculateFare()
    {
        double seconds = difftime(exitTime, entryTime);
        double hours = seconds / 3600.0;

        return hours * vehicle->getHourlyRate();
    }

    void display()
    {
        cout << "Ticket ID : " << ticketID << endl;
        cout << "Vehicle Number : " << vehicle->getVehicleNumber() << endl;
        cout << "Vehicle Type : " << vehicle->getType() << endl;
        cout << "Owner Name : " << vehicle->getOwnerName() << endl;
        cout << "Floor Number : " << floorNumber << endl;
        cout << "Slot Number : " << slotNumber << endl;
        if(active)
        {
            cout << "Status : Active" << endl;
            cout << "Parking Fee : N/A" << endl;
        }
        else{
            cout << "Status : Closed" << endl;
            cout<< "Parking Fee : " << calculateFare() << endl;
        }
    }

    Vehicle *getVehicle()
    {
        return vehicle;
    }
};

#endif