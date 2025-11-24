#include <iostream>
#include <string> // Include string library for string operations

int main() {  // Main function 
    std::string names[] = {"Jake", "Zac", "Ian", "Ron", "Sam", "Dave"}; // Array of names
    int arraySize = sizeof(names) / sizeof(names[0]); // Calculate size of the array
    
    std::string searchName; // Variable to hold the name to search for

    std::cout << "Enter a name to search: "; // Prompt user for input
    std::getline(std::cin, searchName); // Read the input name

    bool found = false; // Flag to indicate if the name was found

    for (int i = 0; i < arraySize; i++) { // Loop through the array
        if (names[i] == searchName) { // Check if the current name matches the search name
            found = true; // Set found flag to true
            break; // Exit the loop early since we found the name
        } 
    }

    if (found) {
        std::cout << searchName << " was found in the list!" << std::endl; // Output if the name was found
    } else {  // If the name was not found
        std::cout << searchName << " was not found in the list." << std::endl; // Output if the name was not found
    } 

    return 0; // Indicate that the program ended successfully
}