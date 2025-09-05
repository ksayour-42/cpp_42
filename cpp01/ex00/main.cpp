#include "Zombie.hpp"

int main()
{
	// Create zombie on heap - must be manually deleted
	std::cout << "Creating zombie on heap:" << std::endl;
	Zombie* heapZombie = newZombie("HeapZombie");
	heapZombie->announce();
	delete heapZombie; // Manual cleanup required
	
	std::cout << std::endl;
	
	// Create zombie on stack - automatically destroyed when out of scope
	std::cout << "Creating zombie on stack:" << std::endl;
	randomChump("StackZombie"); // Zombie is automatically destroyed when function ends
	
	std::cout << std::endl;
	std::cout << "Program ending..." << std::endl;
	
	return 0;
}