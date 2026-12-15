#include <iostream>
using namespace std;

int power(int n, int p) {
    if(n==1) return 1;
    if(p==0) return 1;
    if(n==0) return 0;
    return n * power(n, p-1);
}

int main() {
    int n;
    int p;
    cout<<"Enter the Base Number: ";
    cin>>n;
    cout<<"Enter the Power: ";
    cin>>p;
    cout<<"The Number "<<n<<" to Power "<<p<<" is: "<<power(n,p);
    return 0;
}