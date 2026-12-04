#include <iostream>
using namespace std;

class Vehicle
{
    public:
        string name;
        int number;

        void input()
        {
            cout << "Enter vehicle name: ";
            cin >> name;

            cout << "Enter registration number: ";
            cin >> number;
        }
};

class Car : public Vehicle
{
    public:
        void rent(int days)
        {
            cout << "Car Name: " << name << endl;
            cout << "Registration Number: " << number << endl;
            cout << "Rental Charge: " << days * 1000 << endl;
        }
};

class Bike : public Vehicle
{
    public:
        void rent(int days)
        {
            cout << "Bike Name: " << name << endl;
            cout << "Registration Number: " << number << endl;
            cout << "Rental Charge: " << days * 500 << endl;
        }
};

int main()
{
    Car c;
    Bike b;

    int days;

    cout << "Enter Car Details:" << endl;
    c.input();

    cout << "Enter rental days: ";
    cin >> days;

    c.rent(days);

    cout << "\nEnter Bike Details:" << endl;
    b.input();

    cout << "Enter rental days: ";
    cin >> days;

    b.rent(days);

    return 0;
}