#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main() {
    std::cout << "=== Basic Test ===" << std::endl;
    {
        const Animal* j = new Dog();
        const Animal* i = new Cat();
        
        delete j;  // Should not create a leak
        delete i;
    }
    
    std::cout << "\n=== Array Test ===" << std::endl;
    {
        const int arraySize = 6;
        Animal* animals[arraySize];
        
        // Fill half with Dogs, half with Cats
        for (int i = 0; i < arraySize / 2; i++) {
            animals[i] = new Dog();
        }
        for (int i = arraySize / 2; i < arraySize; i++) {
            animals[i] = new Cat();
        }
        
        // Make sounds
        std::cout << "Making sounds:" << std::endl;
        for (int i = 0; i < arraySize; i++) {
            std::cout << animals[i]->getType() << ": ";
            animals[i]->makeSound();
        }
        
        // Delete all animals
        std::cout << "Deleting animals:" << std::endl;
        for (int i = 0; i < arraySize; i++) {
            delete animals[i];
        }
    }
    
    std::cout << "\n=== Deep Copy Test ===" << std::endl;
    {
        Dog originalDog;
        originalDog.getBrain()->setIdea(0, "I love bones!");
        originalDog.getBrain()->setIdea(1, "Chase cats!");
        
        std::cout << "Original dog ideas:" << std::endl;
        std::cout << "Idea 0: " << originalDog.getBrain()->getIdea(0) << std::endl;
        std::cout << "Idea 1: " << originalDog.getBrain()->getIdea(1) << std::endl;
        
        // Test copy constructor
        Dog copiedDog = originalDog;
        
        // Modify original
        originalDog.getBrain()->setIdea(0, "Modified idea!");
        
        std::cout << "\nAfter modifying original:" << std::endl;
        std::cout << "Original idea 0: " << originalDog.getBrain()->getIdea(0) << std::endl;
        std::cout << "Copied idea 0: " << copiedDog.getBrain()->getIdea(0) << std::endl;
        
        // Test assignment operator
        Dog assignedDog;
        assignedDog = originalDog;
        
        std::cout << "Assigned idea 0: " << assignedDog.getBrain()->getIdea(0) << std::endl;
        
        // Verify different brain addresses (deep copy)
        std::cout << "\nBrain addresses (should be different):" << std::endl;
        std::cout << "Original: " << originalDog.getBrain() << std::endl;
        std::cout << "Copied: " << copiedDog.getBrain() << std::endl;
        std::cout << "Assigned: " << assignedDog.getBrain() << std::endl;
    }
    
    return 0;
}