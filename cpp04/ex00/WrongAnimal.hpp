#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <iostream>
#include <string>

class WrongAnimal {
protected:
    std::string type;

public:
    WrongAnimal(void);
    WrongAnimal(const WrongAnimal &other);
    WrongAnimal &operator=(const WrongAnimal &other);
    virtual ~WrongAnimal(void);

    void makeSound(void) const;  // NOT virtual!
    std::string getType(void) const;
};

class WrongCat : public WrongAnimal {
public:
    WrongCat(void);
    WrongCat(const WrongCat &other);
    WrongCat &operator=(const WrongCat &other);
    virtual ~WrongCat(void);

    void makeSound(void) const;  // NOT virtual!
};

#endif