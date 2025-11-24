#include <iostream>

int main() {  // Main function
    const int CORRECT_PASSWORD = 12345; // Define the correct password
    int userAttempt; // Variable to store user input
    int attemptsRemaining = 5; // Number of allowed attempts

    while (attemptsRemaining > 0) { // Loop until attempts run out
        std::cout << "Enter the password: "; // Prompt user for password
        std::cin >> userAttempt; // Read user input
        if (userAttempt == CORRECT_PASSWORD) { // Check if the password is correct
            std::cout << "Welcome to the Secure Area!" << std::endl; // Success message
            break; // Exit loop on success
        } else { // Incorrect password case
            attemptsRemaining--;  // Decrement attempts
            if (attemptsRemaining > 0) { // Check if attempts remain
                std::cout << "Incorrect password. You have " // Inform user of remaining attempts
                          << attemptsRemaining // Display remaining attempts
                          << " attempts remaining." << std::endl; // New line
            } else { // No attempts left
                std::cout << "Incorrect password. The authorities have been alerted!" << std::endl; // Alert message
            }
        }
    }

    return 0; // End of program
}