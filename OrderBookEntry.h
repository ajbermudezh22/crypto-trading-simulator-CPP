#pragma once
#include <iostream>
#include <string>
#include <vector>

enum class OrderBookType{bid, ask, unknown, asksale, bidsale};

/**
 * @class OrderBookEntry
 * @brief Represents a single entry in the order book, such as a bid or an ask.
 *
 * This class encapsulates all the information for a single order book entry,
 * including price, amount, timestamp, product, and order type. It also provides
 * static methods for converting strings to order types and for comparing entries.
 */
class OrderBookEntry
{
    public:

        OrderBookEntry(double _price,
                        double _amount,
                        std::string _timestamp,
                        std::string _product,
                        OrderBookType _orderType,
                        std::string username = "dataset");
        static OrderBookType stringToOrderBookType(std::string s);

        static bool compareByTimestamp(OrderBookEntry& e1, OrderBookEntry& e2)
        {
                return e1.timestamp < e2.timestamp;
        }
        static bool compareByPriceAsc(OrderBookEntry& e1, OrderBookEntry& e2)
        {
                return e1.price < e2.price;
        }
         static bool compareByPriceDesc(OrderBookEntry& e1, OrderBookEntry& e2)
        {
                return e1.price > e2.price;
        }
        double price;
        double amount;
        std::string timestamp;
        std::string product;
        OrderBookType orderType;
        std::string username;
};