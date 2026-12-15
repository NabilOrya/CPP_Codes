#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int main() {
  unordered_map<string, int> people = { {"John", 32}, {"Adele", 45}, {"Bo", 29} };
  int total = 0;

  for (auto person : people) {
    total += person.second;
  }

  cout << "Total age: " << total;
  return 0;
}


/*
Map vs. Unordered Map
                    map	                        unordered_map
Order of elements	Sorted by key	            No particular order
Speed	            Fast	                    Usually faster
Use it when	        You need the keys in order	You only need to store and find values

*/