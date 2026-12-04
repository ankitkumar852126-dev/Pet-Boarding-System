#include <iostream>
using namespace std;

class BankAccount
{
    private:
        int acc_no;
        string name;
        float balance;

    public:
        BankAccount(int a, string n, float b)
        {
            acc_no = a;
            name = n;
            balance = b;
        }

        void deposit(float amount)
        {
            balance = balance + amount;
            cout << "Deposited amount: " << amount << endl;
        }

        void withdraw(float amount)
        {
            if(amount <= balance)
            {
                balance = balance - amount;
                cout << "Withdrawn amount: " << amount << endl;
            }
            else
            {
                cout << "Insufficient balance" << endl;
            }
        }

        void display()
        {
            cout << "\nAccount Number: " << acc_no << endl;
            cout << "Account Holder: " << name << endl;
            cout << "Balance: " << balance << endl;
        }
};

int main()
{
    BankAccount b1(101, "Ankit Kumar", 10000);

    b1.deposit(5000);
    b1.withdraw(90000);

    b1.display();

    return 0;
}