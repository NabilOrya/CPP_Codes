#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter the number to check palindrome: ";
    cin>>n;
    int result = 0;
    int reverse = n;
    while(n>0) {
        int val = n%10;
        result = result * 10 + val;
        n/=10;
    }
    if(result==reverse) {
        cout << "The Number is Palindrome!";
    }
    else {
        cout << "Not a Palindrome!";
    }
    return 0;
}