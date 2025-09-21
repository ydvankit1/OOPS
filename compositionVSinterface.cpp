// Inhertiance Example (is-a)

#include <iostream>
using namespace std;

class Animal
{
public:
  void eat()
  {
    cout << "Animal eats" << endl;
  }
};
class Dog : public Animal
{
public:
  void bark()
  {
    cout << "Dog barks" << endl;
  }
};
int main()
{
  Dog d;
  d.eat();  // Inherited from Animal class
  d.bark(); // Dog class method
  return 0; // Output: Animal eats Dog barks
}

// Composition Example (has-a)
// In this example, a Car has an Engine. The Car class contains an instance of the Engine class, demonstrating composition.
// The Car class is not an Engine, but it has an Engine as part of its functionality.

#include <iostream>
using namespace std;
class Engine
{
public:
  void Start()
  {
    cout << "Engine started" << endl;
  }
};
class Car
{
private:
  Engine engine; // Car has an Engine (composition)
public:
  void StartCar()
  {
    engine.Start(); // Start the engine
    cout << "Car started" << endl;
  }
};

int main()
{
  Car myCar;
  myCar.StartCar(); // Start the car, which starts the engine
  return 0;         // Output: Engine started Car started
}