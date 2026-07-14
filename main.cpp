#include <iostream>
#include "include/ParkingFloor.h"
#include "include/Car.h"
#include "include/Bike.h"
#include "include/Truck.h"

using namespace std;

int main()
{
    ParkingFloor floor1(1, 5);

    int choice;

    while (true)
    {
        cout << "\n========== Smart Parking System ==========\n";
        cout << "1. Park Vehicle\n";
        cout << "2. Remove Vehicle\n";
        cout << "3. Search Vehicle\n";
        cout << "4. Display Parking\n";
        cout << "5. Available Slots\n";
        cout << "6. Statistics\n";
        cout << "7. Exit\n";

        cout << "Enter Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            int type;
            string vehicleNumber, ownerName;

            cout << "\n1. Car\n2. Bike\n3. Truck\n";
            cout << "Enter Vehicle Type : ";
            cin >> type;

            cout << "Enter Vehicle Number : ";
            cin >> vehicleNumber;

            cout << "Enter Owner Name : ";
            cin >> ownerName;

            Vehicle *vehicle = nullptr;

            if (type == 1)
                vehicle = new Car(vehicleNumber, ownerName);

            else if (type == 2)
                vehicle = new Bike(vehicleNumber, ownerName);

            else if (type == 3)
                vehicle = new Truck(vehicleNumber, ownerName);

            else
            {
                cout << "Invalid Vehicle Type\n";
                break;
            }

            if (floor1.parkVehicle(vehicle))
                cout << "Vehicle Parked Successfully\n";
            else
                cout << "Parking Full\n";

            break;
        }

        case 2:
        {
            string vehicleNumber;

            cout << "Enter Vehicle Number : ";
            cin >> vehicleNumber;

            if (floor1.removeVehicle(vehicleNumber))
                cout << "Vehicle Removed Successfully\n";
            else
                cout << "Vehicle Not Found\n";

            break;
        }

        case 3:
        {
            string vehicleNumber;

            cout << "Enter Vehicle Number : ";
            cin >> vehicleNumber;

            Ticket *ticket = floor1.searchVehicle(vehicleNumber);

            if (ticket != nullptr)
                ticket->display();
            else
                cout << "Vehicle Not Found\n";

            break;
        }

        case 4:
        {
            floor1.display();
            break;
        }

        case 5:
        {
            floor1.displayAvailableSlots();
            break;
        }

        case 6:
        {
            floor1.displayStatistics();
            break;
        }

        case 7:
        {
            cout << "Thank You!\n";
            return 0;
        }

        default:
            cout << "Invalid Choice\n";
        }
    }
}