#pragma once
#include "OrderBookEntry.h"
#include <vector>
#include <string>

/**
 * @class CSVReader
 * @brief Provides functionality to read and parse CSV files into OrderBookEntry objects.
 *
 * This class includes static methods for reading a CSV file, tokenizing a single line
 * from the file, and converting the tokenized strings into an OrderBookEntry object.
 */
class CSVReader
{
	public:
		CSVReader();
		static std::vector<OrderBookEntry> readCSV(std::string csvFile);
		static std::vector<std::string> tokenise(std::string csvline, char separator);
		static OrderBookEntry stringsToOBE(	std::string price,
											std::string amount,
											std::string timestamp,
											std::string product,
											OrderBookType OrderBookType);
	private:
		static OrderBookEntry stringsToOBE(std::vector<std::string> strings);
};