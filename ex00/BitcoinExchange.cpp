#include "BitcoinExchange.hpp"
#include <limits>

BitcoinExchange::BitcoinExchange() {
	std::cout << "Default constructor" << std::endl;
}

void checkDay(std::string date, size_t second_dash)
{
	// std::string day = date.substr(second_dash, )
}

void checkMonth(std::string date, size_t first_dash)
{
	size_t end = date.find('-', first_dash + 1) - 1;
	std::string month = date.substr(first_dash, end);
	const char *str = month.c_str();
	if (str[0] != '0')
	{
		std::cerr << "*month* first character is incorrect" << std::endl;
		if (str[1] < '1' && str[1] > '9')
		{
			std::cerr << "*month* second character is incorrect" << std::endl;
			return ;
		}
		return ;
	}	
	if (str[0] != '1')
	{
		std::cerr << "*month* first character is incorrect" << std::endl;
		if (str[1] < '0' && str[1] > '2')
		{
			std::cerr << "*month* second character is incorrect" << std::endl;
			return ;
		}
		return ;
	}
}

void checkYear(std::string date) {
	size_t end = date.find('-') - 1;
	std::string year = date.substr(0, end);
	const char *str = year.c_str();
	if (str[0] != '2')
	{
		std::cerr << "*year* first character is incorrect" << std::endl;
		return ;
	}
	if (str[1] != '0')
	{
		std::cerr << "*year* second character is incorrect" << std::endl;
		return ;
	}
	if (str[2] != '0' && str[2] != '1' && str[2] != '2')
	{
		std::cerr << "*year* third character is incorrect" << std::endl;
		return ;
	}
	if (str[3] < '0' && str[3] > '9')
	{
		std::cerr << "*year* fourth character is incorrect" << std::endl;
		return ;
	}
}

void BitcoinExchange::parseCSVLine(std::string line) {
	std::string date = line.substr(0, line.find(',') - 1);
	date.substr(0, date.find('-') - 1);
	double rate = strtod(line.substr(line.find(',') + 1).c_str(), NULL);
	if (rate == std::numeric_limits<double>::infinity() 
	|| rate == -std::numeric_limits<double>::infinity()
	|| rate == std::numeric_limits<double>::quiet_NaN()
	|| rate > static_cast<double>(std::numeric_limits<float>::max())
	|| rate < static_cast<double>(std::numeric_limits<float>::min()))
		throw std::out_of_range("double conversion failure");
	this->_testRate[date] = static_cast<float>(rate);
}

BitcoinExchange::BitcoinExchange(std::ifstream& DB) {
	std::cout << "Parameterize constructor" << std::endl;

	try {
		std::string line;
		getline(DB, line);
		while (getline(DB, line))
		{
			parseCSVLine(line);
		}
	}
	catch(std::exception& e) {
		std::cerr << e.what() << std::endl;
	}
}


void BitcoinExchange::parseInputLine(std::string line) {
	
}

BitcoinExchange::~BitcoinExchange() {
	std::cout << "Deconstructor" << std::endl;
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& other) {
	std::cout << "Copy constructor" << std::endl;
	*this = other;
}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& other) {
	if (this != &other)
	{
		*this = other;
	}
	return (*this);
}

const std::map<std::string, double>& BitcoinExchange::getTestRate() {
	return (_testRate);
}