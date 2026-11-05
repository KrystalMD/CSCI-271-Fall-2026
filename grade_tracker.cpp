
#include <iostream> // Krystal Mendoza Assignment 7 
#include <vector>   // Allows us to use vectors
using namespace std; // standard namespace

int main() {

    vector<int> grades; // Creates an empty vector to store grades

    int numGrades; // Stores how many grades the user wants to enter

    cout << "How many grades? "; // Asks how many grades
    cin >> numGrades; // Gets the number from the user

    // Uses a for loop to enter grades
    for (int i = 0; i < numGrades; i++) {
        int grade; // Stores one grade

        cout << "Enter grade " << i + 1 << ": ";
        cin >> grade; // Gets the grade

        grades.push_back(grade); // Adds the grade to the vector
    }
    // Prints all the grades
    cout << "Grades: ";
    for (int g : grades) {
        cout << g << " ";
    }
    cout << endl;

    // Calculates the count
    cout << "Count: " << grades.size() << endl;

    // Calculates the average
    int sum = 0;
    int highest = grades[0];

    for (int g : grades) {
        sum += g; // Adds each grade to the total

        if (g > highest) {
            highest = g; // Updates the highest grade
        }
    }

    double average = static_cast<double>(sum) / grades.size();

    cout << "Average: " << average << endl;
    cout << "Highest: " << highest << endl;

    return 0;
}
