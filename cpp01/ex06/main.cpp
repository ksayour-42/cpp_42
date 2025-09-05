#include "Harl.hpp"

int getLevelIndex(std::string level)
{
	std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	
	for (int i = 0; i < 4; i++)
	{
		if (levels[i] == level)
			return i;
	}
	return -1;
}

int main(int argc, char* argv[])
{
	if (argc != 2)
	{
		std::cout << "Usage: " << argv[0] << " DEBUG OR OTHER LEVEL" << std::endl;
		return 1;
	}
	
	std::string level = argv[1];
	Harl harl;
	int levelIndex = getLevelIndex(level);
	
	switch (levelIndex)
	{
		case 0: // DEBUG
			harl.complain("DEBUG");
			// fall through
		case 1: // INFO
			harl.complain("INFO");
			// fall through
		case 2: // WARNING
			harl.complain("WARNING");
			// fall through
		case 3: // ERROR
			harl.complain("ERROR");
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
			break;
	}
	
	return 0;
}