#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

int main() {
    std::cout << "=== Basic Test (from subject) ===" << std::endl;
    {
        IMateriaSource* src = new MateriaSource();
        src->learnMateria(new Ice());
        src->learnMateria(new Cure());
        
        ICharacter* me = new Character("me");
        
        AMateria* tmp;
        tmp = src->createMateria("ice");
        me->equip(tmp);
        tmp = src->createMateria("cure");
        me->equip(tmp);
        
        ICharacter* bob = new Character("bob");
        
        me->use(0, *bob);
        me->use(1, *bob);
        
        delete bob;
        delete me;
        delete src;
    }
    
    std::cout << "\n=== Extended Tests ===" << std::endl;
    {
        IMateriaSource* src = new MateriaSource();
        
        // Learn multiple materias
        src->learnMateria(new Ice());
        src->learnMateria(new Cure());
        src->learnMateria(new Ice());
        src->learnMateria(new Cure());
        
        ICharacter* wizard = new Character("Gandalf");
        ICharacter* target = new Character("Frodo");
        
        // Fill inventory
        for (int i = 0; i < 4; i++) {
            AMateria* tmp = src->createMateria(i % 2 == 0 ? "ice" : "cure");
            wizard->equip(tmp);
        }
        
        // Try to equip one more (should do nothing)
        AMateria* extra = src->createMateria("ice");
        wizard->equip(extra);
        delete extra;  // We need to delete it since equip failed
        
        // Use all materias
        std::cout << "Using all materias:" << std::endl;
        for (int i = 0; i < 4; i++) {
            std::cout << "Slot " << i << ": ";
            wizard->use(i, *target);
        }
        
        // Test unequip
        std::cout << "\nUnequipping slot 1:" << std::endl;
        wizard->unequip(1);
        wizard->use(1, *target);  // Should do nothing
        
        // Test unknown materia type
        std::cout << "\nTrying to create unknown materia:" << std::endl;
        AMateria* unknown = src->createMateria("fire");
        if (!unknown) {
            std::cout << "Unknown materia type returned NULL" << std::endl;
        }
        
        // Test deep copy
        std::cout << "\nTesting deep copy:" << std::endl;
        Character original("Original");
        original.equip(src->createMateria("ice"));
        original.equip(src->createMateria("cure"));
        
        Character copy = original;
        
        std::cout << "Original using slot 0: ";
        original.use(0, *target);
        std::cout << "Copy using slot 0: ";
        copy.use(0, *target);
        
        delete wizard;
        delete target;
        delete src;
    }
    
    return 0;
}