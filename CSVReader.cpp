#include "CSVReader.h"
#include "OrderBookEntry.h"
#include <exception>
#include <iostream>
#include <fstream>
#include <string>
#include <sstream> // Added for stringstream

CSVReader::CSVReader()
{

}

std::vector<OrderBookEntry> CSVReader::readCSV(std::string csvFilename)
{
	std::vector<OrderBookEntry> entries;
	std::ifstream csvFile{csvFilename};
    std::string line;
	if (csvFile.is_open())
	{
		while (std::getline(csvFile, line))
		{
			if (line.empty()) {
				continue;
			}
			try {
				OrderBookEntry obe = stringsToOBE(tokenise(line, ','));
				entries.push_back(obe);
			}
			catch(const std::exception& e)
			{
				std::cout << "CSVReader::readCSV bad data " << std::endl;
			}
		}
	}
	std::cout << "CSVReader::readCSV read " << entries.size() << " entries" << std::endl;
	return entries;
}

std::vector<std::string> CSVReader::tokenise(std::string csvline, char separator)
{
	std::vector<std::string> tokens;
    std::string token;
    std::stringstream ss(csvline);

    while (std::getline(ss, token, separator)) {
        tokens.push_back(token);
    }
    return tokens;
}

OrderBookEntry CSVReader::stringsToOBE(std::vector<std::string> tokens)
{

	double price, amount;
	if (tokens.size() != 5)
	{
		std::cout << "Bad line " << std::endl;
		throw std::exception{};
	}
	try {
			price = std::stod(tokens[3]);
			amount = std::stod(tokens[4]);
	} catch(const std::exception& e){
			std::cout << "CSVReader::stringsToOBE: Bad float!" << tokens[3] << std::endl;
			std::cout << "CSVReader::stringsToOBE: Bad float!" << tokens[4] << std::endl;
			throw;
	}
	OrderBookEntry obe{price,
					amount,
					tokens[0],
					tokens[1],
					OrderBookEntry::stringToOrderBookType(tokens[2])};
	return obe;
}

OrderBookEntry CSVReader::stringsToOBE(	std::string priceString,
											std::string amountString,
											std::string timestamp,
											std::string product,
											OrderBookType orderType)
{
	double price, amount;
	try {
			price = std::stod(priceString);
			amount = std::stod(amountString);
	} catch(const std::exception& e){
			std::cout << "CSVReader::stringsToOBE: Bad float! " << priceString << std::endl;
			std::cout << "CSVReader::stringsToOBE: Bad float! " << amountString << std::endl;
			throw;
	}
	OrderBookEntry obe{price,
						amount,
						timestamp,
						product,
						orderType};
	return obe;
}