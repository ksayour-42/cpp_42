#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int main() {
	std::cout << "=== DiamondTrap Tests ===" << std::endl;
	
	// Test 1: Construction/Destruction chaining
	std::cout << "\n--- Test 1: DiamondTrap Construction Chaining ---" << std::endl;
	DiamondTrap diamond1("Hybrid");
	
	std::cout << "\n--- Test 2: DiamondTrap stats (should be mixed) ---" << std::endl;
	std::cout << "DiamondTrap stats - HP: " << diamond1.getHitPoints() 
			  << " (should be 100 from FragTrap)" << std::endl;
	std::cout << "DiamondTrap stats - Energy: " << diamond1.getEnergyPoints() 
			  << " (should be 50 from ScavTrap)" << std::endl;
	std::cout << "DiamondTrap stats - Attack: " << diamond1.getAttackDamage() 
			  << " (should be 30 from FragTrap)" << std::endl;
	
	// Test 3: Attack should use ScavTrap's attack
	std::cout << "\n--- Test 3: Attack (should use ScavTrap's version) ---" << std::endl;
	diamond1.attack("Enemy");
	
	// Test 4: Special abilities from both parents
	std::cout << "\n--- Test 4: Inherited Special Abilities ---" << std::endl;
	diamond1.guardGate();      // From ScavTrap
	diamond1.highFivesGuys();  // From FragTrap
	
	// Test 5: DiamondTrap's own special ability
	std::cout << "\n--- Test 5: whoAmI function ---" << std::endl;
	diamond1.whoAmI();
	
	// Test 6: Inherited functions
	std::cout << "\n--- Test 6: Inherited Functions ---" << std::endl;
	diamond1.takeDamage(40);
	diamond1.beRepaired(20);
	
	// Test 7: Copy and assignment
	std::cout << "\n--- Test 7: Copy Constructor ---" << std::endl;
	DiamondTrap diamond2(diamond1);
	diamond2.whoAmI();
	
	std::cout << "\n--- Test 8: Assignment Operator ---" << std::endl;
	DiamondTrap diamond3("ToBeCopied");
	diamond3 = diamond1;
	diamond3.whoAmI();
	
	// Test 9: Multiple DiamondTraps with different names
	std::cout << "\n--- Test 9: Multiple DiamondTraps ---" << std::endl;
	DiamondTrap diamond4("Alpha");
	DiamondTrap diamond5("Beta");
	diamond4.whoAmI();
	diamond5.whoAmI();
	
	// Test 10: Destruction chaining (will happen automatically)
	std::cout << "\n--- Test 10: Destruction will show chaining ---" << std::endl;
	
	return 0;
}