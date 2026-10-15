#include <iostream> // Assignment #5 - Krystal Mendoza
using namespace std;

// Print the elements from first to last
void printForward(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Print the elements from last to first
void printReverse(const int arr[], int size) {
    for (int i = size - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Count elements greater than the limit
int countAbove(const int arr[], int size, int limit) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] > limit) {
            count++;
        }
    }

    return count;
}

int main() {
    const int SIZE = 6;
    int values[SIZE] = {14, 3, 27, 9, 50, 21};

    // Call the first two functions
    cout << "Forward: ";
    printForward(values, SIZE);

    cout << "Reverse: ";
    printReverse(values, SIZE);

    // Ask the user for a limit
    int limit;
    cout << "Count values above: ";
    cin >> limit;

    // Call countAbove and print its result
    cout << "Count: "
         << countAbove(values, SIZE, limit) << endl;

    return 0;
}
