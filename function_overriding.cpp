#include <iostream>
using namespace std;

class Animal
{
public:
   virtual void eat() // make virtual to get override in derived class(dog)
   {
      cout << "Animal Eating" << endl;
   }
};

class Dog : public Animal
{
public:
   void bark()
   {
      cout << "Dog barking" << endl;
   }
   void eat()
   {
      cout << "Dog eating" << endl;
   }
};

int main()
{
   // upcasting - assigning refrence/pointer of derived class to base class

   Animal *Aobj = new Dog(); // late binding/dynamic binding/runtime polymorphism (checks the actual object type at runtime and calls the overridden function in the derived class if it exists)
   Aobj->eat();              // Dog eating, if did not make the eat function virtual in Animal(base) class then it print Animal eating - Early binding/static binding/compile time polymorphism

   // downcasting - assigning refrence/pointer of base class to derived class

   Dog *Dobj = dynamic_cast<Dog *>(Aobj); // can able to  call all method of derived class specific(Dog)
   Dobj->eat();                           // Dog eating
   Dobj->bark();                          // Dog barking
};
