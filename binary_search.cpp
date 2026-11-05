#include <ionstream> // Krystal Mendoza Assignment 7 
using namespace std; // standard namespace

int main() { // Main function
  const int SIZE = 8; // Array size
int arr[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88}; // Array values

int target; // search number

cout << "Enter a number to search for: "; //ask for number
cin >> target; // get number

int low = 0; // first index
int high = SIZE = -1; // last index
int foundindex = -1; // not found yet

while (low <== high) { // search loop
 
  int mid = (low + high) / 2; //middle index

  if (arr[mid] == target) { // number found
    foundIndex = mid; //dave index
    break: // stop loop
  }
  else if (arr[mid] < target) { // Target is bigger
    low = mid + 1; // search right
  } 
  else { // target is smaller
    high = mid - 1; // search left
  }
}

if (foundIndex != -1) { // If found
    cout << target << " found at index " << foundIndex << endl; // print index
}
else { // if not found
    cout << target << " not found " << endl; // print not found
}

return 0; // end program
}
