#include <iostream>
#include <memory>
using namespace std;

int main() {

    unique_ptr<int> ptr(new int);
    *ptr = 25;
    cout << *ptr << "\n";

    unique_ptr<int> ptr1 = make_unique<int>(22); //This is preffered
    cout << *ptr1 << "\n";

    shared_ptr<int> ptr2 = make_shared<int>(10);
    shared_ptr<int> ptr3 = ptr2;

    cout << *ptr2 <<"\n";
    cout << *ptr3 <<"\n";
    cout << "ptr2/ptr3 owners (shared): "<<ptr2.use_count()<<"\n";
    return 0;
}