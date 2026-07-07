#include <iostream>

#include "include/Car.h"
#include "include/Bike.h"
#include "include/Truck.h"

using namespace std;

int main()
{
    Car car("UK07AB1234","Aashish");
    Bike bike("DL01AB1111","Rahul");
    Truck truck("HR55XY9999","Mohit");

    cout << car.getType() << endl;
    cout << bike.getType() << endl;
    cout << truck.getType() << endl;
}