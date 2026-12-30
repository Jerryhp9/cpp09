#include <iostream>
#include <fstream>
#include <string>
#include "BitcoinExchange.hpp"

int main(int argc, char **argv)
{
	if (argc == 2)
	{
		std::ifstream DB("data.csv");
		std::ifstream input("input.txt");
		
		if (!DB.is_open())
		{
			std::cerr << "failed to open file \"data\"" << std::endl;
			return 1;
		}
		if (!DB.is_open())
		{
			std::cerr << "failed to open " << argv[1] << std::endl;
			return 1;
		}

		BitcoinExchange obj(DB);
		std::string line;

		while (getline(input, line));
		{
			obj.parseInputLine(line);
		} 
		return 0;
	}
	return 1;
}