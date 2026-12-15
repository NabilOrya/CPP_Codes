#include <iostream>
using namespace std;

int main() {

    int n;
    cout<<"Enter the number: ";
    cin>>n;

//Upper Half
    for(int i=1; i<=n; i++) {
        cout<<"\n";
        for(int j=(n-i); j>=1; j--) { //for(int j=1; j<=n-i; j++)
            cout << " ";
        }
        for(int k=1; k<=2*i-1; k++) {
            cout <<"*";
        }
    }
    
//Lower half
    for(int i=n-1; i>=1; i--) {
        cout <<"\n";
        for(int j=1; j<=n-i; j++) {
            cout <<" ";
        }
        for(int k=1; k<=2*i-1; k++) {
            cout <<"*";
        }
    }

    return 0;
}