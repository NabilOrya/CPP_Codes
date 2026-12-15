#include <iostream>
using namespace std;

int main() {
    auto message = [](){
        cout << "Hello World!\n";
    };

    auto add = [](int a, int b) {
        return a + b;
    };
    
    message();
    cout << add(3,4);
    return 0;
}