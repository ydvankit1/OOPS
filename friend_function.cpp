#include <iostream>
using namespace std;
class A
{
private:
  int x;

public:
  A(int y)
  { // constructor
    x = y;
  }
  friend void frndFun(A &obj);
};
void frndFun(A &obj)
{
  cout << obj.x << endl; // now we can access x because it is friend function
}

int main()
{
  A obj(5);
  // cout<<obj.x;  // error because x is private
  frndFun(obj);
  return 0;
}