#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed {
private:
    int                 _fixedPointValue;
    static const int    _fractionalBits = 8;

public:
    // Orthodox Canonical Form
    Fixed(void);                                // Default constructor
    Fixed(const Fixed &other);                  // Copy constructor
    Fixed &operator=(const Fixed &other);       // Copy assignment operator
    ~Fixed(void);                               // Destructor

    // Additional constructors
    Fixed(const int value);                     // Int constructor
    Fixed(const float value);                   // Float constructor

    // Conversion functions
    float   toFloat(void) const;
    int     toInt(void) const;

    // Member functions
    int     getRawBits(void) const;
    void    setRawBits(int const raw);

    // Comparison operators
    bool    operator>(const Fixed &other) const;
    bool    operator<(const Fixed &other) const;
    bool    operator>=(const Fixed &other) const;
    bool    operator<=(const Fixed &other) const;
    bool    operator==(const Fixed &other) const;
    bool    operator!=(const Fixed &other) const;

    // Arithmetic operators
    Fixed   operator+(const Fixed &other) const;
    Fixed   operator-(const Fixed &other) const;
    Fixed   operator*(const Fixed &other) const;
    Fixed   operator/(const Fixed &other) const;

    // Increment/Decrement operators
    Fixed   &operator++(void);          // Pre-increment
    Fixed   operator++(int);            // Post-increment
    Fixed   &operator--(void);          // Pre-decrement
    Fixed   operator--(int);            // Post-decrement

    // Static member functions
    static Fixed        &min(Fixed &a, Fixed &b);
    static const Fixed  &min(const Fixed &a, const Fixed &b);
    static Fixed        &max(Fixed &a, Fixed &b);
    static const Fixed  &max(const Fixed &a, const Fixed &b);
};

// Insertion operator overload (non-member function)
std::ostream &operator<<(std::ostream &out, const Fixed &fixed);

#endif