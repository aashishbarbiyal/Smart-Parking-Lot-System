# 🚗 Smart Parking Lot System

A console-based Smart Parking Lot System developed in **C++** using **Object-Oriented Programming (OOP)** principles. The system manages vehicle parking, ticket generation, parking fee calculation, vehicle search, and efficient parking slot allocation using a **Min Heap (Priority Queue)**.

---

## ✨ Key Features

- Park different types of vehicles (Car, Bike, Truck)
- Automatic ticket generation
- Parking fee calculation based on parking duration
- Search vehicle using vehicle number
- Remove parked vehicles
- Display available parking slots
- Parking statistics
- Interactive menu-driven interface
- Min Heap based nearest available slot allocation

---

## 📂 Project Structure

```
Smart-Parking-Lot-System/
│
├── include/
│   ├── Vehicle.h
│   ├── Car.h
│   ├── Bike.h
│   ├── Truck.h
│   ├── ParkingSlot.h
│   ├── ParkingFloor.h
│   └── Ticket.h
│
├── main.cpp
├── README.md
└── .gitignore
```

---

## 🛠 Tech Stack

- C++
- STL
- Object-Oriented Programming
- Priority Queue (Min Heap)

---

## 🧩 OOP Concepts Used

- Abstraction
- Inheritance
- Runtime Polymorphism
- Encapsulation
- Composition

---

## 📊 Data Structures Used

- `vector`
- `priority_queue` (Min Heap)
- Pointers
- Objects & Classes

---

## 🚀 Functionalities

### Park Vehicle
- Allocates the nearest available parking slot.
- Generates a parking ticket automatically.

### Remove Vehicle
- Removes the vehicle from its slot.
- Calculates the parking fee.
- Releases the slot back into the Min Heap.

### Search Vehicle
Displays:
- Ticket ID
- Vehicle Number
- Vehicle Type
- Owner Name
- Floor Number
- Slot Number
- Parking Status
- Parking Fee

### Display Statistics
- Total Slots
- Occupied Slots
- Available Slots

---

## ⏱ Time Complexity

| Operation | Complexity |
|----------|------------|
| Park Vehicle | O(log n) |
| Remove Vehicle | O(log n) |
| Search Vehicle | O(n) |
| Display Parking | O(n) |

---

## ▶️ Sample Menu

```
========== Smart Parking System ==========

1. Park Vehicle
2. Remove Vehicle
3. Search Vehicle
4. Display Parking
5. Available Slots
6. Statistics
7. Exit
```

---

## 🔮 Future Scope

- Multi-floor parking support
- Reservation system
- Database integration
- GUI version

---

## 👨‍💻 Author

**Aashish Barbiyal**