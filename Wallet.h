#pragma once
#include "OrderBookEntry.h"
#include <string>
#include <map>

/**
 * @class Wallet
 * @brief Manages user's cryptocurrency assets and tracks balances.
 * 
 * The Wallet class provides functionalities to insert, remove, and check currency balances.
 * It also verifies if the wallet has sufficient funds to fulfill a given order and processes
 * the transaction upon a successful sale.
 */
class Wallet
{
	public:
		Wallet();
		/** insert currency to the wallet */
		void insertCurrency(std::string type, double amount);
		/** remove  currency from the wallet */
		bool removeCurrency(std::string type, double amount);
		/** check if the wallet contains this much currency or more */
		bool containsCurrency(std::string type, double amount);
		 /** checks if the wallet can cope with this ask or bid */
		bool canFulfillOrder(OrderBookEntry order);
		/** update the contests of the wallet */
		void processSale(OrderBookEntry& sale);
		/** generate a string representation of the wallet */
		std::string toString();
	private:
		std::map<std::string,double> currencies;
};