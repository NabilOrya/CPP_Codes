#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<string> cars = {"Volvo", "BMW", "Ford"};
    cars.push_back("Tesla");

    for (string car : cars) {
        cout << car << "\n";
    }
    cout << "This is the first car: "<< cars.front()<<"\n";
    cout << "This is the last car: "<< cars.back()<<"\n";
    /*for(int i=0; i<4; i++)
    {
        cout<<"Car # "<<i<<": "<<cars[i]<<"\n";
    }*/
    return 0;
}

//ACCESS:        name.front(), name.back(); name.at(index); name[index]
//ADDING ELEMENT:name.push_back(element);
//REMOVE ELEMENT:name.pop_back();
//SIZE: name.size();
//CHECK EMPTY: name.empty(); returns 1 if empty
//NOTE: Elements are usually added or removed from end of the vector 