#include <iostream>
using namespace std;

class Box
{
private:
    static int l;
    static int b;
    static int h;

public:
    static void print()
    {
        cout << "Length: " << l << endl;
        cout << "Breadth: " << b << endl;
        cout << "Height: " << h << endl;
    }
};
int Box::l = 10;
int Box::b = 20;
int Box::h = 30;
int main()
{
    Box b;
    cout << "usinf object b" << endl;
    b.print();
    cout << "using class name" << endl;
    Box::print();
    return 0;
}