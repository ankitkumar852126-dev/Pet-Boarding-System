#include <iostream>
using namespace std;

class Book
{
    private:
        int id;
        string name;
        bool available;

    public:
        Book(int i, string n)
        {
            id = i;
            name = n;
            available = true;
        }

        void issueBook()
        {
            if(available)
            {
                available = false;
                cout << "Book issued successfully" << endl;
            }
            else
                cout << "Book not available" << endl;
        }

        void returnBook()
        {
            available = true;
            cout << "Book returned successfully" << endl;
        }

        friend void display(Book b);
};

void display(Book b)
{
    cout << "\nBook ID: " << b.id << endl;
    cout << "Book Name: " << b.name << endl;

    if(b.available)
        cout << "Status: Available" << endl;
    else
        cout << "Status: Issued" << endl;
}

int main()
{
    Book b1(101, "C++ Programming");

    display(b1);

    b1.issueBook();
    display(b1);

    b1.returnBook();
    display(b1);

    return 0;
}