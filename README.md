# 🐾 Pet Boarding Reservation Manager

## 📌 Project Description
The Pet Boarding Reservation Manager is a console-based application developed using C++. It helps manage pet boarding reservations for dogs and cats.

The system allows users to add, view, search, and cancel reservations. It also calculates the total boarding charges and displays the total collection.

This project is developed to demonstrate the practical implementation of Object-Oriented Programming (OOP) concepts in C++.

## 🚀 Features

- Add new pet reservations.
- Select pet type (Dog or Cat).
- View all reservations.
- Search reservations using Reservation ID.
- Cancel existing reservations.
- Automatically calculate boarding charges.
- Calculate total collection.
- Manage multiple reservations.

## 💰 Boarding Charges

| Pet Type | Charges Per Day |
|---|---:|
| Dog | ₹500 |
| Cat | ₹300 |

## 🛠️ Technologies Used

- Programming Language: C++
- Header Files: iostream, vector, string
- Concepts: Object-Oriented Programming (OOP)
- Compiler: GCC / MinGW

## 📚 OOP Concepts Used

1. **Class and Object:** Used to represent pets and manage reservations.
2. **Inheritance:** Dog and Cat classes inherit from the Pet class.
3. **Abstraction:** Pure virtual function `calculateCharges()` hides implementation details.
4. **Polymorphism:** Function overriding is used to calculate charges differently for dogs and cats.
5. **Encapsulation:** Data members are protected or private.
6. **Constructor:** Initializes pet and owner details.
7. **Destructor:** Releases dynamically allocated memory.

## ▶️ How to Run the Project

### Step 1: Save the Code
Save the source code as:

`main.cpp`

### Step 2: Compile the Program

Open the terminal and execute:

```bash
g++ main.cpp -o pet
```

### Step 3: Run the Program

For Windows:

```bash
pet.exe
```

For Linux:

```bash
./pet
```

## 📋 Main Menu

```text
================================
 PET BOARDING RESERVATION MANAGER
================================
1. Add Reservation
2. View Reservations
3. Search Reservation
4. Cancel Reservation
5. Total Collection
6. Exit

Enter Your Choice:
```

## 🎯 Objective

The main objective of this project is to develop a simple pet boarding management system while understanding and implementing the core concepts of C++ Object-Oriented Programming.

## 🔮 Future Improvements

- Store reservation data permanently using file handling.
- Add customer contact information.
- Generate booking receipts.
- Add date-wise reservation management.
- Improve input validation.

## 👨‍💻 Developed By

**Project Name:** Pet Boarding Reservation Manager  
**Language:** C++  
**Project Type:** OOP Based Mini Project
