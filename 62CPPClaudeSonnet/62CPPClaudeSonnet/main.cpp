#include <iostream>
using namespace std;

// An exception is a way to handle errors that occur while your program runs.
// For example: dividing by zero, invalid user input, or impossible situations like this example.

int main() {
	// Try Block: Write code here that might cause an error
	try {
		int momsAge = 30;
		int sonsAge = 34;
		
		// Check if the data makes sense - a son shouldn't be older than his mother
		if (sonsAge > momsAge) {
			// Throw: Signal that an error occurred by throwing an error code
			// The number 99 is our custom error code for "son older than mother"
			throw 99;
		}
		
		// If no error occurs, the program continues normally here
	}
	// Catch Block: Handle the error if one was thrown in the try block
	catch (int x) {
		// Display an error message and show the error code that was thrown
		cout << "Son can not be older than mom, Error Number: " << x << endl;
	}
	
	// After the catch block, the program continues without crashing.
}

