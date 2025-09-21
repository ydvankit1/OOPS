#include <iostream>
using namespace std;

class shape
{
public:
    virtual double area() = 0; // abstract method  - pure virtual method
};

class rectangle : public shape
{
private: // encapsulation
    double length;
    double width;

public:
    rectangle(double l, double w)
    {
        length = l;
        width = w;
    }
    double area()
    {
        return length * width;
    }
};

int main()
{
    rectangle obj(3.0, 4.0);
    cout << obj.area() << endl;
}