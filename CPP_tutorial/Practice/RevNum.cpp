#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number to be Reversed: ";
    cin >> n;

    int result = 0;
    while(n>0) {
        int val = n%10; //1
        result = result * 10 + val; //921
        n/=10; //0
    }

    cout << "Reversed Number is: "<<result;
    return 0;

}