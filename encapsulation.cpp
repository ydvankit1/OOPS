#include <iostream>
using namespace std;

class ABC
{
private:
    int x; // encapsulation

public:
    void set(int n) // hide the member variable from direct outside access of class provided the public set method to handle its value
    {
        x = n;
    }
    int get()
    {
        return x;
    }
};

int main()
{

    ABC obj1;
    obj1.set(3);
    cout << obj1.get() << endl;

    return 0;
}