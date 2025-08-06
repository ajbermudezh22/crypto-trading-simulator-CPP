#pragma once
#include <vector>
#include "OrderBookEntry.h"
#include "OrderBook.h"
#include "Wallet.h"

/**
 * @class MerkelMain
 * @brief Represents the main application for the cryptocurrency trading platform.
 * 
 * This class is responsible for initializing and running the trading application,
 * handling user input, and managing the overall application flow.
 */
class MerkelMain
{
    public:
        MerkelMain();
        void init();
    private:
        void printMenu();
        void printHelp();
        void printMarketStats();
        void enterAsk();
        void enterBid();
        void printWallet();
        void goToNextTimeFrame();
        int getUserOption();
        void processUserOption(int userOption);

        std::string currentTime;

        OrderBook orderBook{"Order_Book.csv"};
        Wallet wallet;
};