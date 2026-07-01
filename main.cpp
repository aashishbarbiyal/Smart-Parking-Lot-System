#include <iostream>
#include <queue>
#include <vector>
#include <string>
#include <map>
#include <ctime>
#include <iomanip>

using namespace std;


class Vehicle {
protected:
    string licensePlate;
    string type;
public:
    Vehicle(string lp, string t) : licensePlate(lp), type(t) {}
    virtual ~Vehicle() {}
    string getLicensePlate() const { return licensePlate; }
    string getType() const { return type; }
};

class Car : public Vehicle {
public:
    Car(string lp) : Vehicle(lp, "Car") {}
};

class Bike : public Vehicle {
public:
    Bike(string lp) : Vehicle(lp, "Bike") {}
};

class ParkingTicket {
private:
    int slotNumber;
    string licensePlate;
    time_t entryTime;
    double hourlyRate;

public:
    ParkingTicket(int slot, string lp, double rate) {
        slotNumber = slot;
        licensePlate = lp;
        entryTime = time(0);
        hourlyRate = rate;
    }

    int getSlotNumber() const { return slotNumber; }
    
    double calculateFare() const {
        time_t exitTime = time(0); 
        double durationHours = difftime(exitTime, entryTime); 
        if (durationHours < 1.0) durationHours = 1.0; 
        
        return durationHours * hourlyRate;
    }
};

class ParkingLot {
private:
    priority_queue<int, vector<int>, greater<int>> availableSlots;
    map<string, ParkingTicket*> activeTickets;
    int totalCapacity;

public:
    ParkingLot(int capacity) {
        totalCapacity = capacity;
        for (int i = 1; i <= totalCapacity; i++) {
            availableSlots.push(i);
        }
    }

    ~ParkingLot() {
        for (auto const& [plate, ticket] : activeTickets) {
            delete ticket;
        }
    }

    void parkVehicle(Vehicle* v) {
        if (availableSlots.empty()) {
            cout << "[Error] Parking Lot is Full! Cannot accommodate " << v->getLicensePlate() << endl;
            return;
        }

        int nearestSlot = availableSlots.top();
        availableSlots.pop();

        double rate = (v->getType() == "Car") ? 40.0 : 15.0;
        ParkingTicket* ticket = new ParkingTicket(nearestSlot, v->getLicensePlate(), rate);
        activeTickets[v->getLicensePlate()] = ticket;

        cout << "[Entry] " << v->getType() << " (" << v->getLicensePlate() << ") parked at Slot " << nearestSlot << "." << endl;
    }

    void unparkVehicle(string licensePlate) {
        auto it = activeTickets.find(licensePlate);
        if (it == activeTickets.end()) {
            cout << "[Error] Vehicle with License Plate " << licensePlate << " not found." << endl;
            return;
        }

        ParkingTicket* ticket = it->second;
        int freedSlot = ticket->getSlotNumber();
        double finalFare = ticket->calculateFare();

        availableSlots.push(freedSlot);
        activeTickets.erase(it);
        delete ticket;

        cout << fixed << setprecision(2);
        cout << "[Exit] Vehicle (" << licensePlate << ") unparked from Slot " << freedSlot 
             << ". Total Fare computed: Rs " << finalFare << endl;
    }
};

int main() {
    ParkingLot dlF_Mall_Parking(500); 

    cout << "--- Smart Parking System Initialized ---\n" << endl;

    Car myCar("UK06-AB-1234");
    Bike myBike("UK04-XY-9876");
    Car guestCar("DL01-ZX-5555");

    dlF_Mall_Parking.parkVehicle(&myCar);
    dlF_Mall_Parking.parkVehicle(&myBike);
    dlF_Mall_Parking.parkVehicle(&guestCar);

    cout << "\n--- Simulating Time Delay ---\n" << endl;

    dlF_Mall_Parking.unparkVehicle("UK06-AB-1234");
    dlF_Mall_Parking.unparkVehicle("UK04-XY-9876");

    Bike deliveryBike("HR26-CD-1111");
    dlF_Mall_Parking.parkVehicle(&deliveryBike);

    return 0;
}