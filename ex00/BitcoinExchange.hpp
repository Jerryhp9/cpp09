#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

# include <iostream>
# include <fstream>
# include <map>
# include <exception>
# include <stdexcept>

//main.cpp - read the input line by line and output the converted bitcoin value or display error message

class BitcoinExchange {
	private:
		std::map<std::string, double> _testRate; //store the contents of the csv database
	public:
		BitcoinExchange(); //argument input file
		BitcoinExchange(std::ifstream& DB); //argument input file
		BitcoinExchange(const BitcoinExchange& other);
		BitcoinExchange& operator=(const BitcoinExchange& other);
		~BitcoinExchange();

		const std::map<std::string, double>& getTestRate();

		void parseInputLine(std::string line);
		void parseCSVLine(std::string line);

};

#endif