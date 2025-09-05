#include <iostream>
#include <fstream>
#include <string>

std::string replaceAll(std::string str, const std::string& s1, const std::string& s2)
{
	if (s1.empty())
		return str;
		
	std::string result;
	size_t pos = 0;
	size_t found = 0;
	
	while ((found = str.find(s1, pos)) != std::string::npos)
	{
		result += str.substr(pos, found - pos);
		result += s2;
		pos = found + s1.length();
	}
	result += str.substr(pos);
	
	return result;
}

int main(int argc, char* argv[])
{
	if (argc != 4)
	{
		std::cout << "Usage: " << argv[0] << " <filename> <s1> <s2>" << std::endl;
		return 1;
	}
	
	std::string filename = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];
	
	// Open input file
	std::ifstream inputFile(filename.c_str());
	if (!inputFile.is_open())
	{
		std::cout << "Error: Could not open file '" << filename << "'" << std::endl;
		return 1;
	}
	
	// Read entire file content
	std::string content;
	std::string line;
	bool firstLine = true;
	
	while (std::getline(inputFile, line))
	{
		if (!firstLine)
			content += "\n";
		content += line;
		firstLine = false;
	}
	inputFile.close();
	
	// Replace all occurrences
	std::string modifiedContent = replaceAll(content, s1, s2);
	
	// Create output filename
	std::string outputFilename = filename + ".replace";
	
	// Write to output file
	std::ofstream outputFile(outputFilename.c_str());
	if (!outputFile.is_open())
	{
		std::cout << "Error: Could not create output file '" << outputFilename << "'" << std::endl;
		return 1;
	}
	
	outputFile << modifiedContent;
	outputFile.close();
	
	std::cout << "File '" << filename << "' processed successfully." << std::endl;
	std::cout << "Output written to '" << outputFilename << "'" << std::endl;
	
	return 0;
}