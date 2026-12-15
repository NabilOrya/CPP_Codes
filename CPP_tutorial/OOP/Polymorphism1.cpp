//Virtual func is member func in base class -> can be overriden in derived class

//Virtal function is a key part of polymorphism

#include <iostream>
using namespace std;

class Animal {
  public:
    virtual void animalSound() {
      cout << "The animal makes a sound\n";
    }
};

class Dog : public Animal {
  public:
    void animalSound() {
      cout << "The dog says: bow wow\n";
    }
};

int main() {
  Dog myDog;
  Animal* a = &myDog;  // A pointer to the base class (Animal), pointing to a Dog
  (*a).animalSound();    // The dog says: bow wow
  return 0;
}