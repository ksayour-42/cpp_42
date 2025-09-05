#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"

int main() {
    std::cout << "=== Testing Polymorphism (Correct) ===" << std::endl;
    
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    
    std::cout << "j type: " << j->getType() << std::endl;
    std::cout << "i type: " << i->getType() << std::endl;
    
    std::cout << "Animal sound: ";
    meta->makeSound();
    std::cout << "Dog sound: ";
    j->makeSound();  // Will output dog sound (polymorphism works!)
    std::cout << "Cat sound: ";
    i->makeSound();  // Will output cat sound (polymorphism works!)
    
    delete meta;
    delete j;
    delete i;
    
    std::cout << "\n=== Testing Wrong Implementation ===" << std::endl;
    
    const WrongAnimal* wrongMeta = new WrongAnimal();
    const WrongAnimal* wrongCat = new WrongCat();
    
    std::cout << "WrongCat type: " << wrongCat->getType() << std::endl;
    
    std::cout << "WrongAnimal sound: ";
    wrongMeta->makeSound();
    std::cout << "WrongCat sound (should be wrong): ";
    wrongCat->makeSound();  // Will output WrongAnimal sound (no polymorphism!)
    
    delete wrongMeta;
    delete wrongCat;
    
    std::cout << "\n=== Additional Tests ===" << std::endl;
    
    // Test stack allocation
    Dog dog;
    Cat cat;
    
    std::cout << "Stack Dog: ";
    dog.makeSound();
    std::cout << "Stack Cat: ";
    cat.makeSound();
    
    // Test copy
    Dog dog2 = dog;
    std::cout << "Copied Dog: ";
    dog2.makeSound();
    
    return 0;
}