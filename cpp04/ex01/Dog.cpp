#include "Dog.hpp"

Dog::Dog(void) : Animal() {
    this->type = "Dog";
    this->brain = new Brain();
    std::cout << "Dog constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other) {
    this->brain = new Brain(*other.brain);  // Deep copy!
    std::cout << "Dog copy constructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &other) {
    std::cout << "Dog assignment operator called" << std::endl;
    if (this != &other) {
        Animal::operator=(other);
        delete this->brain;  // Delete old brain
        this->brain = new Brain(*other.brain);  // Deep copy!
    }
    return *this;
}

Dog::~Dog(void) {
    delete this->brain;
    std::cout << "Dog destructor called" << std::endl;
}

void Dog::makeSound(void) const {
    std::cout << "Woof! Woof!" << std::endl;
}

Brain* Dog::getBrain(void) const {
    return this->brain;
}