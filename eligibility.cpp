// Krystal Mendoza - Assignment#3
#include <iostream> // start of the code
using namespace std; // Allows us to use cout and cin with out std::

int main() // starts the main function where the program runs
{
    int age; // creates integer variable called age
    int isMember; // creates and integer variable to store 1 for yes or 0 for no  
    
    cout << "Enter your age:" ; // asks the user to enter age
    cin >> age; //stores the age entered by the user
    
    cout << "Are you a member? (1 = yes, 0 = no): "; //asks if user is a member
    cin >> isMember; // stores whether the user is a member
    
    if (age >= 60 || (age >= 18 && isMember == 1)) { // checks if user is 60 or 18+ and a member
      cout << "You qualify for the discount." << endl; // prints if they qualify
    }
    else { // runs if the condition is false 
        cout << "You do no qualify for the discount." << endl; // prints if they do no qualify
    }
    
    return 0; // ends the program

{
