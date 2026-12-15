#include <iostream>
#include <string>
using namespace std;

string EvenOrOdd(int n) {
    if(n % 2 == 0) {
        return "Even";
    }
    else {
        return "Odd";
    }
}

void test(int input, string expected) {
    string output = EvenOrOdd(input);
    if(output == expected) {
        cout << "PASS: " << input <<"\n";
    }
    else {
      cout << "FAIL: "<<input<<" (expected "<<expected<<", got "<<output<<")\n"; 
    }
}

int main() {
    test(7, "Odd");
    test(10, "Even");
    test(12, "Even");
    test(-1, "Odd");
    return 0;
}