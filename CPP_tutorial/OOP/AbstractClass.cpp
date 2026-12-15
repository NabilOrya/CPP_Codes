#include <iostream>
using namespace std;

class Animal { //At least one pure virtual func makes it abstract
  public:
    virtual void animalSound() = 0; //Pure Virtual function
};

class Pig : public Animal {
  public:
    void animalSound() override {
      cout << "The pig says: wee wee\n";
    }
};

class Dog : public Animal {
  public:
    void animalSound() override {
      cout << "The dog says: bow wow\n";
    }
};

int main() {
    //You cannot create objects of abstract class
    /*Pig myPig;
    Dog myDog;
    Animal* ptr = &myPig; // Pointer to abstract type is allowed
    Animal& ref = myDog; // Reference to abstract type is allowed
    ptr->animalSound();  // Calls Pig::animalSound()
    ref.animalSound();*/

    Pig myPig;
    Dog myDog;
    Animal* animals[2] = {&myPig, &myDog};

    for (Animal* a : animals) {
        a->animalSound();
    }
  return 0;
}
