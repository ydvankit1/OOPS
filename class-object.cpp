#include <iostream>
using namespace std;

class fruits
{
public: // by default private
    string name;
    string color;
};

int main()
{
    fruits apple;         // object of type fruit
    apple.name = "APPlE"; // definining properties of object
    apple.color = "RED";
    cout << apple.name << "-" << apple.color << endl;

    fruits *mango = new fruits(); // using new operator containing pointer variable
    mango->name = "MANGO";
    mango->color = "YELLOW";
    cout << mango->name << "-" << mango->color << endl;

    return 0;
};