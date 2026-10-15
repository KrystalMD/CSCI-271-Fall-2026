#include <ionstream // Assignment #5 - Krystal Mendoza 
using namespace std;

int main() {
  const int SIZE = 5;
int scores [SIZE];

// Read the 5 scores
for (int i = 0; i < SIZE; i++) {
  cout << "Enter score " << i + 1 << ": ";
  cin >> scores[i];
}

// Starts sum at 0 and max/min at the first score
int sum = 0;
int highest = scores[0];
int lowest = scores[0];

// Calculate sum, highest, and lowest
for (int i = 0; i < SIZE; i++) {
    sum += scores[i];

        if (scores[i] > highest) {
            highest = scores[i];
        }

        if (scores[i] < lowest) {
            lowest = scores[i];
        }
    }
  
  // Calculate the average as a double
    double average = static_cast<double>(sum) / SIZE;

    // Print all the scores
    cout << "Scores: ";
    for (int i = 0; i < SIZE; i++) {
        cout << scores[i] << " ";
    }
    cout << endl;

    // Print the statistics
    cout << "Sum: " << sum << endl;
    cout << "Average: " << average << endl;
    cout << "Highest: " << highest << endl;
    cout << "Lowest: " << lowest << endl;

    return 0;
}
