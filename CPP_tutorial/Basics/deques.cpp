#include <iostream>
#include <deque>
using namespace std;

int main() {
  // Create a deque called cars that will store strings
  deque<string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

  // Print deque elements
  for (string car : cars) {
    cout << car << "\n";
  }
  return 0;
}


//ACCESS:        name.front(), name.back(); name.at(index); name[index]
//ADDING ELEMENT:name.push_front(element), name.push_back(element);
//REMOVE ELEMENT:name.pop_front(), name.pop_back();
//SIZE: name.size();
//CHECK EMPTY: name.empty(); returns 1 if empty
//NOTE: Elements can be added from front or back