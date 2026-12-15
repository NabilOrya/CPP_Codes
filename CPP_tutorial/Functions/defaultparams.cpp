#include <iostream>
#include <string>
using namespace std;

void myFunc(string country = "Norway") {
    cout << country << "\n";
}

int main() {
    myFunc("Pakistan");
    myFunc();
    return 0;
}