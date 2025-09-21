// allows you to redefine the behavior of operators for user-defined data types (such as classes).
// It makes the code more intuitive, cleaner, and easier to maintain

#include <iostream>
using namespace std;

class Point
{
public:
    int x, y;

    // Constructor
    Point(int a, int b)
    {
        x = a;
        y = b;
    }

    // Overload + operator
    Point operator+(Point &p) // operator+ function is a method
    {
        Point temp(0, 0); // Creates a temporary Point object
        temp.x = x + p.x; // 2+4
        temp.y = y + p.y; // 3+5
        return temp;
    }
};

int main()
{
    Point p1(2, 3);
    Point p2(4, 5);
    Point p3 = p1 + p2; // Uses overloaded +  (, so instead of manually writing p1.x + p2.x and p1.y + p2.y, you can simply write p1 + p2)
    cout << "p3: (" << p3.x << ", " << p3.y << ")" << endl;
    return 0;
}

// Without Overloading:

// point p1(2, 3);
// point p2(4, 5);
// point p3;
// p3.add(p1, p2);  // You have to use a method like `add()` to add objects

// With Overloading:

// point p1(2, 3);
// point p2(4, 5);
// point p3 = p1 + p2;  // More intuitive and concise
