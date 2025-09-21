#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Calculator // creation of class
{
    long long n1, n2;

public:
    void input() // function to take input
    {
        cout << "First Number: ";
        cin >> n1;
        cout << "Second Number: ";
        cin >> n2;
    }
    long long add() // function to add two number
    {
        return n1 + n2;
    }
    long long sub() // function to subtract two number
    {
        return n1 - n2;
    }
};

int main()
{
    int choice;
    Calculator c; // creating object of calculator class
    do
    {
        cout << "\nChoice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            c.input();
            cout << "input: " << c.add() << endl;
            break;
        case 2:
            c.input();
            cout << "input: " << c.sub() << endl;
            break;
        }
    } while (choice >= 1 && choice <= 2);
    return 0;
}