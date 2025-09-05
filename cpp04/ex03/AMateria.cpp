#include "AMateria.hpp"
#include "ICharacter.hpp"

AMateria::AMateria(std::string const & type) : type(type) {
}

AMateria::AMateria(const AMateria &other) : type(other.type) {
}

AMateria &AMateria::operator=(const AMateria &other) {
    // Type should not be copied according to the subject
    (void)other;
    return *this;
}

AMateria::~AMateria() {
}

std::string const & AMateria::getType() const {
    return this->type;
}

void AMateria::use(ICharacter& target) {
    std::cout << "* uses materia on " << target.getName() << " *" << std::endl;
}