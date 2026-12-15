#include <iostream>
using namespace std;

class Dog {
    public:
    void bark() {
        cout << "Woof!\n";
    }
    void func();
};

void Dog::func() {
    cout << "Hellooo";
}

int main() {
    Dog d;
    d.bark();
    d.func();
    return 0;
}