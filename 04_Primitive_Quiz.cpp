#include <iostream> 
#include <string> // Include string library for handling string inputs

int main() { // Main function
    std::string question = "What is the capital of Bulgaria?"; // Quiz question
    std::string correctAnswer = "Sofia"; // Correct answer
    std::string userAnswer;              // Variable to store user's answer

    std::cout << question << std::endl;  // Display the question
    std::cout << "Please enter your answer: "; // Prompt for user input
    std::getline(std::cin, userAnswer); // Get the user's answer

    // Check if the answer is correct
    if (userAnswer == correctAnswer) { // Compare user answer with correct answer
        std::cout << "Correct! Your answer is right." << std::endl; // Output for correct answer
    } else { // If the answer is incorrect
        std::cout << "Wrong! The correct answer is Sofia." << std::endl; // Output for incorrect answer
    }

    return 0; // End of program
}