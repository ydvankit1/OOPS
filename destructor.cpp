#include <iostream>
using namespace std;

class rectangle
{
public:
    int l;
    int b;
    // name of constructor should be same as name of class
    rectangle()
    { // default constructor- no args passed
        l = 0;
        b = 0;
    }

    rectangle(int x, int y)
    { // parameterized constructor-pass args
        l = x;
        b = y;
    }

    ~rectangle()
    {
        // destructor
        cout << "destructor is called " << endl;
    }
};

int main()
{
    rectangle *r1 = new rectangle();
    cout << r1->l << " " << r1->b << endl;
    delete r1; // destructor is called here once

    rectangle r2(3, 4);
    cout << r2.l << " " << r2.b << endl;

    rectangle r3 = r2;
    cout << r3.l << " " << r3.b << endl;

    // after ending the destructor called two times

    return 0;
}