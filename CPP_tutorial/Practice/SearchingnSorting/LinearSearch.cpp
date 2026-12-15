#include <iostream>
using namespace std;

int main() {
    int arr[10] = {1,2,3,4,5,6,7,8,10,12};
    int n = sizeof(arr)/sizeof(arr[0]);

    int num;
    cout<<"Enter the Value to Linearly Search: ";
    cin>>num;

    int pos = -1;
    for(int i=0; i<n; i++) {
        if(arr[i]==num) {
            pos = i;
            break;
        }
    }
    if(pos == -1) {
        cout<<"\nValue not found. "<<endl;
    }
    else {
        cout<<"\nEntered Value: "<<arr[pos]<<endl;
        cout<<"Found at position: "<<pos<<endl;
    }
    return 0;
}