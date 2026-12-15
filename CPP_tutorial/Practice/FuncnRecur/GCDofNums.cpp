#include <iostream>
#include <numeric>
using namespace std;

int GCD(int a, int b) {
    int n = (a < b) ? a : b;
    int i;
    for(i=n; i>=0; i--) {
        if(a%i==0 && b%i==0) {
            break;
        }
    }
    return i;
}

int main() {
    int a;
    int b;
    cout<<"Enter the First Number: ";
    cin>>a;
    cout<<"Enter the Second Number: ";
    cin>>b;
    cout<<"The GCD of Given Numbers is: "<<gcd(a,b);
    cout<<"\nGCD using My Function is: "<<GCD(a,b);
    return 0;
}