# Merkel-Trade

Merkel-Trade is a command-line cryptocurrency trading simulation built in C++. It allows users to analyze market data, manage a virtual wallet, and execute trades in a simulated environment. This project is designed to demonstrate proficiency in C++ programming, including object-oriented design, file I/O, and data structures.

## Features

- **Market Analysis**: View historical market data to identify trends and inform trading decisions.
- **Wallet Management**: Track your cryptocurrency portfolio, including BTC and other assets.
- **Simulated Trading**: Place buy (bid) and sell (ask) orders to trade cryptocurrencies.
- **Order Matching**: The system automatically matches buy and sell orders to simulate a real exchange.
- **Time Progression**: Move through different timeframes to see how your trades perform over time.

## How to Compile and Run

To compile and run this project, you will need a C++ compiler (like g++).

1. **Clone the repository**:
   ```bash
   git clone <repository-url>
   cd CPP-Course
   ```

2. **Compile the source code**:
   ```bash
   g++ -std=c++17 *.cpp -o merkel-trade
   ```

3. **Run the application**:
   ```bash
   ./merkel-trade
   ```

## Usage

Once the application is running, you will be presented with a menu of options:

1. **Print help**: Displays a help message with tips on how to use the application.
2. **Print exchange stats**: Shows the current market statistics for all available products.
3. **Make an offer**: Place a sell order (an ask) for a cryptocurrency you own.
4. **Make a bid**: Place a buy order (a bid) for a cryptocurrency you want to acquire.
5. **Print wallet**: Displays the current contents of your virtual wallet.
6. **Continue**: Advances the simulation to the next timeframe, processing any matched trades.

To exit the application, you can use `Ctrl+C` or `Ctrl+D` (on Linux/macOS) or `Ctrl+Z` (on Windows) to send an EOF character.

## Project Structure

- `MerkelMain`: The main application class that drives the simulation.
- `OrderBook`: Manages the order book, including reading data from a CSV file.
- `OrderBookEntry`: Represents a single entry (a bid or an ask) in the order book.
- `Wallet`: Manages the user's cryptocurrency wallet.
- `CSVReader`: A utility class for parsing CSV files.

## Data Source

The historical market data used in this simulation is from the `Order_Book.csv` file, which contains anonymized trading data. 