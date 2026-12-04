#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Base Class
class Pet {
protected:
    string petName;
    string ownerName;
    int days;

public:
    Pet(string p, string o, int d) {
        petName = p;
        ownerName = o;
        days = d;
    }

    virtual double calculateCharges() = 0;

    virtual void display() {
        cout << "Pet Name: " << petName << endl;
        cout << "Owner Name: " << ownerName << endl;
        cout << "Boarding Days: " << days << endl;
    }

    virtual ~Pet() {}
};

// Derived Class Dog
class Dog : public Pet {
public:
    Dog(string p, string o, int d) : Pet(p, o, d) {}

    double calculateCharges() override {
        return days * 500;
    }

    void display() override {
        cout << "\nPet Type: Dog" << endl;
        Pet::display();
        cout << "Total Charges: Rs. " << calculateCharges() << endl;
    }
};

// Derived Class Cat
class Cat : public Pet {
public:
    Cat(string p, string o, int d) : Pet(p, o, d) {}

    double calculateCharges() override {
        return days * 300;
    }

    void display() override {
        cout << "\nPet Type: Cat" << endl;
        Pet::display();
        cout << "Total Charges: Rs. " << calculateCharges() << endl;
    }
};

// Reservation Manager
class BoardingManager {
private:
    vector<Pet*> reservations;

public:
    void addReservation() {
        string name, owner;
        int days, choice;

        cout << "\n1. Dog";
        cout << "\n2. Cat";
        cout << "\nSelect Pet Type: ";
        cin >> choice;

        cout << "Enter Pet Name: ";
        cin >> name;

        cout << "Enter Owner Name: ";
        cin >> owner;

        cout << "Enter Boarding Days: ";
        cin >> days;

        if (days <= 0) {
            cout << "Invalid number of days!\n";
            return;
        }

        if (choice == 1) {
            reservations.push_back(new Dog(name, owner, days));
        }
        else if (choice == 2) {
            reservations.push_back(new Cat(name, owner, days));
        }
        else {
            cout << "Invalid choice!\n";
            return;
        }

        cout << "\nReservation Added Successfully!\n";
    }

    void viewReservations() {
        if (reservations.empty()) {
            cout << "\nNo Reservations Found!\n";
            return;
        }

        for (int i = 0; i < reservations.size(); i++) {
            cout << "\nReservation ID: " << i + 1;
            reservations[i]->display();
            cout << "-----------------------\n";
        }
    }

    void searchReservation() {
        int id;

        cout << "Enter Reservation ID: ";
        cin >> id;

        if (id >= 1 && id <= reservations.size()) {
            reservations[id - 1]->display();
        }
        else {
            cout << "Reservation Not Found!\n";
        }
    }

    void cancelReservation() {
        int id;

        cout << "Enter Reservation ID: ";
        cin >> id;

        if (id >= 1 && id <= reservations.size()) {
            delete reservations[id - 1];

            reservations.erase(reservations.begin() + id - 1);

            cout << "Reservation Cancelled Successfully!\n";
        }
        else {
            cout << "Invalid Reservation ID!\n";
        }
    }

    void totalCollection() {
        double total = 0;

        for (Pet* p : reservations) {
            total += p->calculateCharges();
        }

        cout << "\nTotal Collection: Rs. " << total << endl;
    }

    ~BoardingManager() {
        for (Pet* p : reservations) {
            delete p;
        }
    }
};

// Main Function
int main() {
    BoardingManager manager;
    int choice;

    do {
        cout << "\n================================";
        cout << "\n PET BOARDING RESERVATION MANAGER";
        cout << "\n================================";
        cout << "\n1. Add Reservation";
        cout << "\n2. View Reservations";
        cout << "\n3. Search Reservation";
        cout << "\n4. Cancel Reservation";
        cout << "\n5. Total Collection";
        cout << "\n6. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            manager.addReservation();
            break;

        case 2:
            manager.viewReservations();
            break;

        case 3:
            manager.searchReservation();
            break;

        case 4:
            manager.cancelReservation();
            break;

        case 5:
            manager.totalCollection();
            break;

        case 6:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}