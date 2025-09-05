#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>
#include <sstream>

// Constructor - initialize empty phonebook
PhoneBook::PhoneBook() {
    contactCount = 0;
    currentIndex = 0;
}

// Destructor
PhoneBook::~PhoneBook() {
    // Array is destroyed automatically, Contact destructors handle cleanup
}

// Helper function to get non-empty input from user
std::string PhoneBook::getInput(const std::string& prompt) const {
    std::string input;
    
    while (true) {
        std::cout << prompt;
        if (!std::getline(std::cin, input)) {
            // Handle EOF or input error
            std::cin.clear();
            continue;
        }
        if (!input.empty()) {
            break;
        }
        std::cout << "This field cannot be empty. Please try again." << std::endl;
    }
    return input;
}

// Helper function to truncate strings for table display
std::string PhoneBook::truncateString(const std::string& str) const {
    if (str.length() > 10) {
        return str.substr(0, 9) + ".";
    }
    return str;
}

// Add a new contact to the phonebook
void PhoneBook::addContact() {
    Contact newContact;
    
    std::cout << "Adding new contact..." << std::endl;
    
    // Get all required information with validation
    std::string firstName = getInput("First name: ");
    std::string lastName = getInput("Last name: ");
    std::string nickname = getInput("Nickname: ");
    std::string phoneNumber = getInput("Phone number: ");
    std::string darkestSecret = getInput("Darkest secret: ");
    
    // Set all contact information
    newContact.setFirstName(firstName);
    newContact.setLastName(lastName);
    newContact.setNickname(nickname);
    newContact.setPhoneNumber(phoneNumber);
    newContact.setDarkestSecret(darkestSecret);
    
    // Add contact to phonebook using circular array logic
    contacts[currentIndex] = newContact;
    
    // Update indices
    currentIndex = (currentIndex + 1) % 8;  // Wrap around after 8
    if (contactCount < 8) {
        contactCount++;
    }
    
    std::cout << "Contact added successfully!" << std::endl;
}

// Display contacts in formatted table
void PhoneBook::searchContacts() const {
    if (contactCount == 0) {
        std::cout << "No contacts found." << std::endl;
        return;
    }
    
    // Display table header
    std::cout << std::right << std::setw(10) << "Index" << "|"
              << std::right << std::setw(10) << "First Name" << "|"
              << std::right << std::setw(10) << "Last Name" << "|"
              << std::right << std::setw(10) << "Nickname" << std::endl;
    
    // Display each contact in table format
    for (int i = 0; i < contactCount; i++) {
        if (!contacts[i].isEmpty()) {
            std::cout << std::right << std::setw(10) << i << "|"
                      << std::right << std::setw(10) << truncateString(contacts[i].getFirstName()) << "|"
                      << std::right << std::setw(10) << truncateString(contacts[i].getLastName()) << "|"
                      << std::right << std::setw(10) << truncateString(contacts[i].getNickname()) << std::endl;
        }
    }
    
    // Prompt for index to display details
    std::string input;
    std::cout << "Enter index to display: ";
    if (std::getline(std::cin, input)) {
        std::stringstream ss(input);
        int index;
        
        // Try to convert input to integer
        if (ss >> index && ss.eof()) {
            displayContactDetails(index);
        } else {
            std::cout << "Invalid index format." << std::endl;
        }
    }
}

// Display detailed information for a specific contact
void PhoneBook::displayContactDetails(int index) const {
    if (index < 0 || index >= contactCount || contacts[index].isEmpty()) {
        std::cout << "Invalid index or empty contact." << std::endl;
        return;
    }
    
    std::cout << std::endl;
    std::cout << "Contact Details:" << std::endl;
    std::cout << "First name: " << contacts[index].getFirstName() << std::endl;
    std::cout << "Last name: " << contacts[index].getLastName() << std::endl;
    std::cout << "Nickname: " << contacts[index].getNickname() << std::endl;
    std::cout << "Phone number: " << contacts[index].getPhoneNumber() << std::endl;
    std::cout << "Darkest secret: " << contacts[index].getDarkestSecret() << std::endl;
    std::cout << std::endl;
}