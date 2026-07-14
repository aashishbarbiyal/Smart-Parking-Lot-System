#ifndef PARKING_FLOOR_H
#define PARKING_FLOOR_H

#include <vector>
#include "ParkingSlot.h"
#include "Ticket.h"
#include <queue>
#include <functional>

using namespace std;

class ParkingFloor
{
private:
    int floorNumber;
    vector<ParkingSlot> slots;
    vector<Ticket> tickets;
    int nextTicketID;
    priority_queue<int, vector<int>, greater<int>> availableSlots;

public:
    ParkingFloor(int number, int totalSlots)
    {
        floorNumber = number;
        nextTicketID = 1;

        for (int i = 1; i <= totalSlots; i++)
        {
            slots.push_back(ParkingSlot(i));
            availableSlots.push(i);
        }
    }

    bool parkVehicle(Vehicle *vehicle)
    {
        if (availableSlots.empty())
        {
            return false;
        }

        int slot = availableSlots.top();
        availableSlots.pop();

        slots[slot - 1].parkVehicle(vehicle);

        Ticket ticket(
            nextTicketID,
            vehicle,
            floorNumber,
            slot);

        tickets.push_back(ticket);
        nextTicketID++;

        return true;
    }

    void display()
    {
        cout << "Floor Number : " << floorNumber << endl;
        for (ParkingSlot &slot : slots)
        {
            slot.display();
        }
    }

    Ticket *searchVehicle(string vehicleNumber)
    {
        for (int i = 0; i < tickets.size(); i++)
        {
            if (tickets[i].isActive() &&
                tickets[i].getVehicle()->getVehicleNumber() == vehicleNumber)
            {
                return &tickets[i];
            }
        }

        return nullptr;
    }

    void displayAvailableSlots()
    {
        cout << "Available Slots : ";

        for (int i = 0; i < slots.size(); i++)
        {
            if (slots[i].isAvailable())
            {
                cout << slots[i].getSlotNumber() << " ";
            }
        }

        cout << endl;
    }

    void displayStatistics()
    {
        int occupied = 0;

        for (int i = 0; i < slots.size(); i++)
        {
            if (!slots[i].isAvailable())
            {
                occupied++;
            }
        }

        cout << "Total Slots : " << slots.size() << endl;
        cout << "Occupied Slots : " << occupied << endl;
        cout << "Available Slots : " << slots.size() - occupied << endl;
    }

    bool removeVehicle(string vehicleNumber)
    {
        for (int i = 0; i < slots.size(); i++)
        {
            if (slots[i].isAvailable())
                continue;

            Vehicle *vehicle = slots[i].getParkedVehicle();

            if (vehicle->getVehicleNumber() == vehicleNumber)
            {
                for (int j = 0; j < tickets.size(); j++)
                {
                    if (tickets[j].getVehicle()->getVehicleNumber() == vehicleNumber)
                    {
                        tickets[j].closeTicket();
                        tickets[j].display();
                        break;
                    }
                }
                availableSlots.push(slots[i].getSlotNumber());
                slots[i].removeVehicle();
                return true;
            }
        }

        return false;
    }
};

#endif