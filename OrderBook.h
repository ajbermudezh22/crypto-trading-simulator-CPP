#pragma once
#include "OrderBookEntry.h"
#include "CSVReader.h"
#include <vector>

/**
 * @class OrderBook
 * @brief Manages the collection of trading orders from a CSV data file.
 *
 * This class is responsible for reading and parsing the order book from a CSV file.
 * It provides methods to access known products, retrieve orders based on specific
 * filters, and identify the earliest and next timestamps in the dataset.
 */
class OrderBook{
	public:
	/** construct. reading a csv data file */
		OrderBook(std::string filename);
	/** return vector of all known products in the dataset*/
		std::vector<std::string> getKnownProducts();
	/** return vector of orders according to the sent filters */
		std::vector<OrderBookEntry> getOtders(OrderBookType type, 
												std::string product,
											std::string timestamp);
		std::string getEarliestTime();
		std::string getNextTime(std::string timestamp);

		void insertOrder(OrderBookEntry& order);

		std::vector<OrderBookEntry> matchAsksToBids(std::string product, std::string timestamp);
		
		static double getHighPrice(std::vector<OrderBookEntry>& orders);
		static double getLowPrice(std::vector<OrderBookEntry>& orders);
	private:
		std::vector<OrderBookEntry> orders;
};