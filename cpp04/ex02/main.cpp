#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main() {
    std::cout << "=== Abstract Class Test ===" << std::endl;
    
    // This would not compile - AAnimal is abstract!
    // AAnimal* animal = new AAnimal();  // ERROR!
    
    // But we can still use polymorphism
    const AAnimal* j = new Dog();
    const AAnimal* i = new Cat();
    
    std::cout << "j type: " << j->getType() << std::endl;
    std::cout << "i type: " << i->getType() << std::endl;
    
    j->makeSound();
    i->makeSound();
    
    delete j;
    delete i;
    
    std::cout << "\n=== Array of Abstract Animals ===" << std::endl;
    {
        const int arraySize = 4;
        AAnimal* animals[arraySize];
        
        for (int i = 0; i < arraySize / 2; i++) {
            animals[i] = new Dog();
        }
        for (int i = arraySize / 2; i < arraySize; i++) {
            animals[i] = new Cat();
        }
        
        for (int i = 0; i < arraySize; i++) {
            std::cout << animals[i]->getType() << ": ";
            animals[i]->makeSound();
        }
        
        for (int i = 0; i < arraySize; i++) {
            delete animals[i];
        }
    }
    
    std::cout << "\n=== Deep Copy Still Works ===" << std::endl;
    {
        Dog dog1;
        dog1.getBrain()->setIdea(0, "Abstract idea!");
        
        Dog dog2 = dog1;
        
        std::cout << "Dog1 idea: " << dog1.getBrain()->getIdea(0) << std::endl;
        std::cout << "Dog2 idea: " << dog2.getBrain()->getIdea(0) << std::endl;
        std::cout << "Different brains: " << (dog1.getBrain() != dog2.getBrain()) << std::endl;
    }
    
    return 0;
}