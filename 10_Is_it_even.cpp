#include <iostream>
#include <string>

using namespace std; // Use the standard namespace

string checkEvenOdd(int number) { // Function to check if a number is even or odd
    if (number % 2 == 0) { // Check if the number is even
        return "The provided number is even."; // Return message for even number
    } else { // Otherwise, the number is odd
        return "The provided number is odd."; // Return message for odd number
    }
}
int main() { // Main function
    int userInput; // Variable to store user input

    // Ask the user for a number
    cout << "Please enter a number: "; // Prompt for user input
    cin >> userInput; // Read the user input

    string resultMessage = checkEvenOdd(userInput); // Call the function and store the result
    // Output the returned message
    cout << resultMessage << endl; // Print the result message

    return 0; // Indicate that the program ended successfully
}