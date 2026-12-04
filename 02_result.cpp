#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks[5];
public:
    Student(int r, string n, float m[]) {
        rollNo = r;
        name = n;

        for (int i = 0; i < 5; i++) {
            marks[i] = m[i];
        }
    }
    float calculateTotal() {
        float total = 0;

        for (int i = 0; i < 5; i++) {
            total =total+ marks[i];
        }

        return total;
    }
    float calculatePercentage() {
        return calculateTotal() / 5;
    }
    char calculateGrade() {
        float p = calculatePercentage();

        if (p >= 90)
            return 'A';
        else if (p >= 75)
            return 'B';
        else if (p >= 60)
            return 'C';
        else if (p >= 40)
            return 'D';
        else
            return 'F';
    }
    void display() {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nTotal Marks: " << calculateTotal();
        cout << "\nPercentage: " << calculatePercentage() << "%";
        cout << "\nGrade: " << calculateGrade() << endl;
    }
};

int main() {
    float m1[5] = {85, 90, 78, 88, 92};
    float m2[5] = {70, 75, 80, 65, 85};

    Student s1(101, "Ankit", m1);
    Student s2(102, "Aditya", m2);

    s1.display();
    s2.display();

    return 0;
}