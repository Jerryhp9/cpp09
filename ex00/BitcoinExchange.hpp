#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

# include <iostream>
# include <map>

//main.cpp - read the input line by line and output the converted bitcoin value or display error message

class BitcoinExchange {
	private:
		std::map<std::string, double> testRate; //store the contents of the csv database
	public:
		BitcoinExchange(); //argument input file
		BitcoinExchange(const BitcoinExchange& other);
		BitcoinExchange& operator=(const BitcoinExchange& other);
		~BitcoinExchange();
};

#endif