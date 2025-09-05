#include "Fixed.hpp"
#include <iostream>
#include <cmath>

// Default constructor
Fixed::Fixed(void) : _fixedPointValue(0) {
}

// Int constructor
Fixed::Fixed(const int value) {
    this->_fixedPointValue = value << this->_fractionalBits;
}

// Float constructor
Fixed::Fixed(const float value) {
    this->_fixedPointValue = roundf(value * (1 << this->_fractionalBits));
}

// Copy constructor
Fixed::Fixed(const Fixed &other) {
    *this = other;
}

// Copy assignment operator
Fixed &Fixed::operator=(const Fixed &other) {
    if (this != &other) {
        this->_fixedPointValue = other.getRawBits();
    }
    return *this;
}

// Destructor
Fixed::~Fixed(void) {
}

// Convert to float
float Fixed::toFloat(void) const {
    return static_cast<float>(this->_fixedPointValue) / (1 << this->_fractionalBits);
}

// Convert to int
int Fixed::toInt(void) const {
    return this->_fixedPointValue >> this->_fractionalBits;
}

// Get raw bits
int Fixed::getRawBits(void) const {
    return this->_fixedPointValue;
}

// Set raw bits
void Fixed::setRawBits(int const raw) {
    this->_fixedPointValue = raw;
}

// Comparison operators
bool Fixed::operator>(const Fixed &other) const {
    return this->_fixedPointValue > other._fixedPointValue;
}

bool Fixed::operator<(const Fixed &other) const {
    return this->_fixedPointValue < other._fixedPointValue;
}

bool Fixed::operator>=(const Fixed &other) const {
    return this->_fixedPointValue >= other._fixedPointValue;
}

bool Fixed::operator<=(const Fixed &other) const {
    return this->_fixedPointValue <= other._fixedPointValue;
}

bool Fixed::operator==(const Fixed &other) const {
    return this->_fixedPointValue == other._fixedPointValue;
}

bool Fixed::operator!=(const Fixed &other) const {
    return this->_fixedPointValue != other._fixedPointValue;
}

// Arithmetic operators
Fixed Fixed::operator+(const Fixed &other) const {
    Fixed result;
    result.setRawBits(this->_fixedPointValue + other._fixedPointValue);
    return result;
}

Fixed Fixed::operator-(const Fixed &other) const {
    Fixed result;
    result.setRawBits(this->_fixedPointValue - other._fixedPointValue);
    return result;
}

Fixed Fixed::operator*(const Fixed &other) const {
    Fixed result;
    // When multiplying two fixed-point numbers, we need to shift right by fractional bits
    // to maintain the correct scaling
    result.setRawBits((this->_fixedPointValue * other._fixedPointValue) >> this->_fractionalBits);
    return result;
}

Fixed Fixed::operator/(const Fixed &other) const {
    Fixed result;
    // When dividing, we need to shift left by fractional bits before division
    // to maintain the correct scaling
    result.setRawBits((this->_fixedPointValue << this->_fractionalBits) / other._fixedPointValue);
    return result;
}

// Pre-increment (++a)
Fixed &Fixed::operator++(void) {
    // Increment by the smallest representable epsilon (1 in raw value)
    this->_fixedPointValue++;
    return *this;
}

// Post-increment (a++)
Fixed Fixed::operator++(int) {
    Fixed temp(*this);
    this->_fixedPointValue++;
    return temp;
}

// Pre-decrement (--a)
Fixed &Fixed::operator--(void) {
    this->_fixedPointValue--;
    return *this;
}

// Post-decrement (a--)
Fixed Fixed::operator--(int) {
    Fixed temp(*this);
    this->_fixedPointValue--;
    return temp;
}

// Static min function (non-const)
Fixed &Fixed::min(Fixed &a, Fixed &b) {
    return (a < b) ? a : b;
}

// Static min function (const)
const Fixed &Fixed::min(const Fixed &a, const Fixed &b) {
    return (a < b) ? a : b;
}

// Static max function (non-const)
Fixed &Fixed::max(Fixed &a, Fixed &b) {
    return (a > b) ? a : b;
}

// Static max function (const)
const Fixed &Fixed::max(const Fixed &a, const Fixed &b) {
    return (a > b) ? a : b;
}

// Insertion operator overload
std::ostream &operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}