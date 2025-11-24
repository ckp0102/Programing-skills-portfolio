#include <iostream> 

int main() {   //  Program to display the number of days in a month based on user input
    int month; // Variable to store the month number

    std::cout << "Enter a month number (1-12): "; // Prompt user for input
    std::cin >> month; // Read user input

     // Determine the number of days in the specified month

    switch (month) { // Switch statement to handle each month
        case 1: // January 
            std::cout << "January has 31 days." << std::endl; // Output for January
            break; // Break to prevent fall-through
        case 2: // February
            std::cout << "February has 28 days (29 in a leap year)." << std::endl;  // Output for February
            break; // Break to prevent fall-through
        case 3: // March
            std::cout << "March has 31 days." << std::endl;
            break;
        case 4: // April
            std::cout << "April has 30 days." << std::endl;
            break;
        case 5: // May
            std::cout << "May has 31 days." << std::endl;
            break;
        case 6: // June
            std::cout << "June has 30 days." << std::endl;
            break;
        case 7: // July
            std::cout << "July has 31 days." << std::endl;
            break;
        case 8: // August
            std::cout << "August has 31 days." << std::endl;
            break;
        case 9: // September
            std::cout << "September has 30 days." << std::endl;
            break;
        case 10: // October
            std::cout << "October has 31 days." << std::endl;
            break;
        case 11: // November
            std::cout << "November has 30 days." << std::endl;
            break;
        case 12: // December
            std::cout << "December has 31 days." << std::endl;
            break;
        default: // Handle invalid input
            std::cout << "Invalid month. Please enter a number between 1 and 12." << std::endl; // Output for invalid month
            break;
    }

    return 0; // Indicate successful program termination
}