// Krystal Mendoza - Assignment #4 
#include <iostream> // Lets use cout and cin
using namespace std; // lets us use cout and cin without writing std::
int main() { //starts the main part of the program
  int number; // this creates a whole number variable called number. 
  
  cout << "Enter a whole number: "; // this asks the user to enter a whole number
  cin >> number; // stores the number the user enters in number

for (int i = 1; i <= 10; i++) { // this loops starts at 1 and repeats until it reaches 10 
  cout << number << " x " << i << " = " << number * i << endl; // this prints the multiplication equation and answer for each number
    } // ends the loop 

    return 0;// this tells the computer that the program has finished. 
}
