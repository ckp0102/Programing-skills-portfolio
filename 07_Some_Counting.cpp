#include <iostream> 

int main() { // Main function
    std::cout << "Counting up from 0 to 50:" << std::endl; // Counting up from 0 to 50
    for (int i = 0; i <= 50; i++) { // For loop from 0 to 50
        std::cout << i << " "; // Print current number
    }
    std::cout << std::endl << std::endl; // New lines for better readability

    std::cout << "Counting down from 50 to 0:" << std::endl; // Counting down from 50 to 0
    for (int i = 50; i >= 0; i--) { // For loop from 50 to 0
        std::cout << i << " "; // Print current number
    }
    std::cout << std::endl << std::endl; // New lines for better readability

    std::cout << "Counting up from 30 to 50:" << std::endl; // Counting up from 30 to 50
    for (int i = 30; i <= 50; i++) { // For loop from 30 to 50
        std::cout << i << " "; // Print current number
    }
    std::cout << std::endl << std::endl;    // New lines for better readability


    std::cout << "Counting down from 50 to 10 in decrements of 2:" << std::endl; // Counting down from 50 to 10 in decrements of 2
    for (int i = 50; i >= 10; i -= 2) { // For loop from 50 to 10 decrementing by 2
        std::cout << i << " ";  // Print current number
    }
    std::cout << std::endl << std::endl; // New lines for better readability

    std::cout << "Counting up from 100 to 200 in increments of 5:" << std::endl;    // Counting up from 100 to 200 in increments of 5
    for (int i = 100; i <= 200; i += 5) { // For loop from 100 to 200 incrementing by 5
        std::cout << i << " ";  // Print current number
    }
    std::cout << std::endl; // New line at the end

    return 0; // Return statement
}