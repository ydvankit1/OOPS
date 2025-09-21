#include <iostream>
using namespace std;
class parent1
{
public:
   parent1() // constructor
   {
      cout << "parent1 class" << endl;
   }
};

class parent2
{
public:
   parent2() // constructor
   {
      cout << "parent2 class" << endl;
   }
};

// class child : public parent1  // child class iheriting property of parent class-  Single Inheritance

// class child : public parent1,parent2   // child class iheriting property of parent1 and parent2 class- MultipleInheritance

// {
// public:
//    child()
//    {
//       cout << "child class" << endl;
//    }
// };
class child1 : public parent1 //  Hiererchial Inheritance- Multiple child class Inheriting single Parent class

{
public:
   child1()
   {
      cout << "child1 class" << endl;
   }
};
class child2 : public parent1 // Hierarchial Inheritance- Multiple child class Inheriting single Parent class

{
public:
   child2()
   {
      cout << "child2 class" << endl;
   }
};

// class grandchild : public child
// {
//    // grandchild class inheriting property of parent class- Multilevel Inheritance
// public:
//    grandchild()
//    {
//       cout << "grandchild" << endl;
//    }
// };

int main()
{
   // child c;  single Inheritance

   // grandchild gc;   Multilevel Inheritance

   // child c;      Multiple Inheritance

   // child1 c;    //Hierarchial Inheritance
   // child2 c;   //Hierarchial Inheritance

   return 0;
}