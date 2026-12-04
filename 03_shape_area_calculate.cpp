#include <iostream>
using namespace std;

class Shape
{
    public:
        virtual void calculateArea()
        {
            cout << "Area of Shape" << endl;
        }
};

class Circle : public Shape
{
    public:
        void calculateArea()
        {
            int r = 5;
            cout << "Area of Circle: " << 3.14 * r * r << endl;
        }
};

class Rectangle : public Shape
{
    public:
        void calculateArea()
        {
            int l = 10, b = 5;
            cout << "Area of Rectangle: " << l * b << endl;
        }
};

class Triangle : public Shape
{
    public:
        void calculateArea()
        {
            int b = 10, h = 5;
            cout << "Area of Triangle: " << 0.5 * b * h << endl;
        }
};

int main()
{
    Shape *s;

    Circle c;
    Rectangle r;
    Triangle t;

    s = &c;
    s->calculateArea();

    s = &r;
    s->calculateArea();

    s = &t;
    s->calculateArea();

    return 0;
}