#include <iostream> // Assignment #5 - Krystal Mendoza
using namespace std;

int main() {
    const int SIZE = 10;
    int data[10] = {7, 12, 5, 12, 40, 3, 12, 8, 21, 5};

    int target;

    cout << "Enter a number to search for: ";
    cin >> target;

    int foundIndex = -1;
    int count = 0;

    // Search through the array
    for (int i = 0; i < SIZE; i++) {
        if (data[i] == target) {
            count++;

            // Save only the first matching index
            if (foundIndex == -1) {
                foundIndex = i;
            }
        }
    }

    // Print the result
    if (foundIndex != -1) {
        cout << target << " first found at index "
             << foundIndex << endl;

        cout << target << " appears "
             << count << " time(s)" << endl;
    } else {
        cout << target << " was not found." << endl;
    }

    return 0;
}
