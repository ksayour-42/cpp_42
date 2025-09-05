#include "Character.hpp"

Character::Character(std::string const & name) : name(name) {
    for (int i = 0; i < 4; i++) {
        this->inventory[i] = NULL;
    }
}

Character::Character(const Character &other) : name(other.name) {
    for (int i = 0; i < 4; i++) {
        if (other.inventory[i]) {
            this->inventory[i] = other.inventory[i]->clone();
        } else {
            this->inventory[i] = NULL;
        }
    }
}

Character &Character::operator=(const Character &other) {
    if (this != &other) {
        this->name = other.name;
        
        // Delete old materias
        for (int i = 0; i < 4; i++) {
            delete this->inventory[i];
            this->inventory[i] = NULL;
        }
        
        // Deep copy new materias
        for (int i = 0; i < 4; i++) {
            if (other.inventory[i]) {
                this->inventory[i] = other.inventory[i]->clone();
            }
        }
    }
    return *this;
}

Character::~Character() {
    for (int i = 0; i < 4; i++) {
        delete this->inventory[i];
    }
}

std::string const & Character::getName() const {
    return this->name;
}

void Character::equip(AMateria* m) {
    if (!m) return;
    
    for (int i = 0; i < 4; i++) {
        if (!this->inventory[i]) {
            this->inventory[i] = m;
            return;
        }
    }
    // Inventory is full, do nothing
}

void Character::unequip(int idx) {
    if (idx >= 0 && idx < 4 && this->inventory[idx]) {
        this->inventory[idx] = NULL;  // Don't delete, just unequip
    }
}

void Character::use(int idx, ICharacter& target) {
    if (idx >= 0 && idx < 4 && this->inventory[idx]) {
        this->inventory[idx]->use(target);
    }
}