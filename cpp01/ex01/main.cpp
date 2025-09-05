#include "Zombie.hpp"

int main()
{
	int hordeSize = 5;
	std::string zombieName = "HordeZombie";
	
	std::cout << "Creating a horde of " << hordeSize << " zombies named '" << zombieName << "'" << std::endl;
	
	Zombie* horde = zombieHorde(hordeSize, zombieName);
	
	if (horde == NULL)
	{
		std::cout << "Failed to create zombie horde" << std::endl;
		return 1;
	}
	
	std::cout << "\nZombie horde announcing:" << std::endl;
	for (int i = 0; i < hordeSize; i++)
	{
		std::cout << "Zombie " << i << ": ";
		horde[i].announce();
	}
	
	std::cout << "\nDeleting zombie horde..." << std::endl;
	delete[] horde;
	
	std::cout << "\nProgram ending..." << std::endl;
	
	return 0;
}