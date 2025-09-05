#include "ClapTrap.hpp"

int main() {
	std::cout << "=== ClapTrap Tests ===" << std::endl;
	
	// Test 1: Basic construction and destruction
	std::cout << "\n--- Test 1: Construction ---" << std::endl;
	ClapTrap clap1("Robot1");
	ClapTrap clap2("Robot2");
	
	// Test 2: Attack functionality
	std::cout << "\n--- Test 2: Attack ---" << std::endl;
	clap1.attack("Enemy1");
	clap1.attack("Enemy2");
	
	// Test 3: Taking damage
	std::cout << "\n--- Test 3: Taking Damage ---" << std::endl;
	clap1.takeDamage(5);
	clap1.takeDamage(3);
	clap1.takeDamage(10); // Should kill it
	
	// Test 4: Trying to attack when dead
	std::cout << "\n--- Test 4: Dead Robot Actions ---" << std::endl;
	clap1.attack("Enemy3");
	clap1.beRepaired(5);
	
	// Test 5: Repair functionality
	std::cout << "\n--- Test 5: Repair ---" << std::endl;
	clap2.takeDamage(7);
	clap2.beRepaired(3);
	clap2.beRepaired(2);
	
	// Test 6: Energy depletion
	std::cout << "\n--- Test 6: Energy Depletion ---" << std::endl;
	ClapTrap clap3("EnergyTest");
	for (int i = 0; i < 12; i++) {
		clap3.attack("Target");
	}
	
	// Test 7: Copy constructor and assignment
	std::cout << "\n--- Test 7: Copy and Assignment ---" << std::endl;
	ClapTrap clap4("Original");
	ClapTrap clap5(clap4); // Copy constructor
	ClapTrap clap6("ToBeAssigned");
	clap6 = clap4; // Assignment operator
	
	std::cout << "\n--- End of Tests ---" << std::endl;
	return 0;
}