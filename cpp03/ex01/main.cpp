#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main() {
	std::cout << "=== ClapTrap and ScavTrap Tests ===" << std::endl;
	
	// Test 1: Construction/Destruction chaining
	std::cout << "\n--- Test 1: Construction Chaining ---" << std::endl;
	ScavTrap scav1("Guardian");
	
	std::cout << "\n--- Test 2: ScavTrap vs ClapTrap stats ---" << std::endl;
	ClapTrap clap1("WeakRobot");
	std::cout << "ClapTrap stats - HP: " << clap1.getHitPoints() 
			  << ", Energy: " << clap1.getEnergyPoints() 
			  << ", Attack: " << clap1.getAttackDamage() << std::endl;
	std::cout << "ScavTrap stats - HP: " << scav1.getHitPoints() 
			  << ", Energy: " << scav1.getEnergyPoints() 
			  << ", Attack: " << scav1.getAttackDamage() << std::endl;
	
	// Test 3: Attack differences
	std::cout << "\n--- Test 3: Attack Messages ---" << std::endl;
	clap1.attack("Enemy1");
	scav1.attack("Enemy1");
	
	// Test 4: Special ability
	std::cout << "\n--- Test 4: Guard Gate ---" << std::endl;
	scav1.guardGate();
	
	// Test 5: Inherited functions
	std::cout << "\n--- Test 5: Inherited Functions ---" << std::endl;
	scav1.takeDamage(30);
	scav1.beRepaired(15);
	
	// Test 6: Copy and assignment
	std::cout << "\n--- Test 6: Copy Constructor ---" << std::endl;
	ScavTrap scav2(scav1);
	scav2.guardGate();
	
	std::cout << "\n--- Test 7: Assignment Operator ---" << std::endl;
	ScavTrap scav3("ToBeCopied");
	scav3 = scav1;
	
	// Test 8: Destruction chaining (will happen automatically)
	std::cout << "\n--- Test 8: Destruction will show chaining ---" << std::endl;
	
	return 0;
}