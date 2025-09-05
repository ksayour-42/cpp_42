#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <string>

class PhoneBook {
private:
    Contact contacts[8];        // Fixed array of 8 contacts
    int contactCount;          // Number of contacts added
    int currentIndex;          // Next position to add contact (circular)

    std::string truncateString(const std::string& str) const;
    std::string getInput(const std::string& prompt) const;

public:
    PhoneBook();
    ~PhoneBook();
    
    void addContact();
    void searchContacts() const;
    void displayContactDetails(int index) const;
};

#endif