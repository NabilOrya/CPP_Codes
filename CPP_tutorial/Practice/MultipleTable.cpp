#include <iostream>
using namespace std;

int main () {
    int n,m;
    cout << "Enter the number: ";
    cin >> n;
    cout << "Multiplication should be till which number: ";
    cin >> m;

//    cout<<"\nThe Multiplication Table of: "<<n<<" till "<<m<<" is; \n";

    for (int i=1; i<=m; i++) {
        cout << n <<" x " << i <<" = "<< n*i <<"\n";
    }

    return 0;
}