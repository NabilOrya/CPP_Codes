#include <iostream>
using namespace std;

class MyClass {
  public:
    MyClass() {   // Constructor
      cout << "Object created\n";
    }
    ~MyClass() {  // Destructor
      cout << "Object destroyed\n";
    }
};

int main() {
  MyClass myObj;
  cout << "Hello World!\n";
  return 0;
}
