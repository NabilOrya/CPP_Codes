#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
  unordered_set<int> numbers = {10, 20, 30, 40};
  int sum = 0;

  for (int num : numbers) {
    sum += num;
  }

  cout << "Sum: " << sum;
  return 0;

}

/*
Set vs. Unordered Set
                            set	                            unordered_set
Order of elements	        Sorted	                        No particular order
Unique elements	            Yes	                            Yes
Speed	                    Fast	                        Usually faster
Use it when	                You need the elements in order	You only need to store and find elements

*/