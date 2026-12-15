#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main() {

    stack<string> cars;
    cars.push("Mazda");
    cars.push("Honda");
    cars.push("Tesla");
    //cars.top() = "Volvo";
    cars.pop();
    cout << cars.top();
    cout << cars.size();

    return 0;
}