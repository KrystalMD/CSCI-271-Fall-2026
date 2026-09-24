// Krystal Mendoza - Assignment#3
#include <iostream> // start of the code
using namespace std; // Allows us to use cout and cin with out std::

int main() // starts the main function where the program runs
{
  int temp; // creates integer variable called temp
    
    cout << "Enter the temperature (f):" ; // asks the user to enter temp
    cin >> temp; //stores the temp entered by the user
    
    if (temp < 32) { // checks if the temperature is below 32
      cout << "That's Freezing." << endl; // prints freezing if the temperature is below 32
    } // ends the if statement
      
    else if (temp < 60) { // checks if the temperature is between 32-59
        cout<< "That's cold." << endl; // prints cold if the temperature is 32-59
    } // ends the if statement
      
    else if (temp < 76) { // checks if the temperature is between 60-75
        cout << "That's Mild." << endl; // prints mild if the temperature is 60-75
    } // ends the if statement
    else { // runs if none of the previous conditions are true
        cout << "That'a Hot." << endl; // prints hot if the temperature is 76 or above 
    } // ends the if statement
    
    return 0;
}
