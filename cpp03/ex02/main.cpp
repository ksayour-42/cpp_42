#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
	std::cout << "=== ClapTrap, ScavTrap and FragTrap Tests ===" << std::endl;
	
	// Test 1: Construction/Destruction chaining
	std::cout << "\n--- Test 1: FragTrap Construction Chaining ---" << std::endl;
	FragTrap frag1("Destroyer");
	
	std::cout << "\n--- Test 2: All robot stats comparison ---" << std::endl;
	ClapTrap clap1("WeakRobot");
	ScavTrap scav1("Guardian");
	std::cout << "ClapTrap stats - HP: " << clap1.getHitPoints() 
			  << ", Energy: " << clap1.getEnergyPoints() 
			  << ", Attack: " << clap1.getAttackDamage() << std::endl;
	std::cout << "ScavTrap stats - HP: " << scav1.getHitPoints() 
			  << ", Energy: " << scav1.getEnergyPoints() 
			  << ", Attack: " << scav1.getAttackDamage() << std::endl;
	std::cout << "FragTrap stats - HP: " << frag1.getHitPoints() 
			  << ", Energy: " << frag1.getEnergyPoints() 
			  << ", Attack: " << frag1.getAttackDamage() << std::endl;
	
	// Test 3: Attack messages (FragTrap uses ClapTrap's attack)
	std::cout << "\n--- Test 3: Attack Messages ---" << std::endl;
	clap1.attack("Enemy1");
	scav1.attack("Enemy1");
	frag1.attack("Enemy1");
	
	// Test 4: Special abilities
	std::cout << "\n--- Test 4: Special Abilities ---" << std::endl;
	scav1.guardGate();
	frag1.highFivesGuys();
	
	// Test 5: Inherited functions
	std::cout << "\n--- Test 5: Inherited Functions ---" << std::endl;
	frag1.takeDamage(50);
	frag1.beRepaired(25);
	
	// Test 6: Copy and assignment
	std::cout << "\n--- Test 6: Copy Constructor ---" << std::endl;
	FragTrap frag2(frag1);
	frag2.highFivesGuys();
	
	std::cout << "\n--- Test 7: Assignment Operator ---" << std::endl;
	FragTrap frag3("ToBeCopied");
	frag3 = frag1;
	
	// Test 8: Destruction chaining (will happen automatically)
	std::cout << "\n--- Test 8: Destruction will show chaining ---" << std::endl;
	
	return 0;
}