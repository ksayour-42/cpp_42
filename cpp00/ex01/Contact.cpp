#include "Contact.hpp"

// Constructor - initializes empty contact
Contact::Contact() {
    firstName = "";
    lastName = "";
    nickname = "";
    phoneNumber = "";
    darkestSecret = "";
}

// Destructor
Contact::~Contact() {
}

// Setters - store the provided values
void Contact::setFirstName(const std::string& name) {
    firstName = name;
}

void Contact::setLastName(const std::string& name) {
    lastName = name;
}

void Contact::setNickname(const std::string& name) {
    nickname = name;
}

void Contact::setPhoneNumber(const std::string& number) {
    phoneNumber = number;
}

void Contact::setDarkestSecret(const std::string& secret) {
    darkestSecret = secret;
}

// Getters - return const references for efficiency
std::string Contact::getFirstName() const {
    return firstName;
}

std::string Contact::getLastName() const {
    return lastName;
}

std::string Contact::getNickname() const {
    return nickname;
}

std::string Contact::getPhoneNumber() const {
    return phoneNumber;
}

std::string Contact::getDarkestSecret() const {
    return darkestSecret;
}

// Check if contact is empty (no first name means empty)
bool Contact::isEmpty() const {
    return firstName.empty();
}