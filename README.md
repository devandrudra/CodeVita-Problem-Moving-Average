# Moving Average Trend Analysis
This repository contains a C++ program and Python visualization scripts to analyze stock price trends using moving averages (MA). The program calculates fast and slow moving averages of a stock’s closing prices, detects trend changes (uptrends and downtrends), and outputs results for visualization.

# Project Structure
.
├── MovingAverage.cpp # Main C++ program for computing moving averages and trend changes<br>
├── utils.h               # Header file declaring saveVector function<br>
├── utils.cpp             # Implementation of saveVector to save vectors to text files<br>
├── visualise.py          # Python script to plot moving averages<br>
├── input.txt             # Sample input dataset for testing<br>
├── slow.txt              # Output file storing slower moving averages<br>
└── fast.txt              # Output file storing faster moving averages<br>


# Files Description
1. MovingAverage.cpp

Reads stock price data and two moving average window sizes (X and Y) from input.

Calculates fast MA (shorter window) and slow MA (longer window) for the given data.

Detects trend changes:

Uptrend: Fast MA crosses above slow MA.

Downtrend: Fast MA crosses below slow MA.

Saves both moving averages to fast.txt and slow.txt for further analysis or visualization.

Prints:

Slower MA series

Aligned faster MA series

Total trend changes detected

2. utils.h & utils.cpp

Provides saveVector function to save a std::vector<double> to a text file.

Format: one number per line.

Used by MovingAverage.cpp to save MA series to slow.txt and fast.txt.

3. visualise.py

Reads the moving average series from slow.txt and fast.txt.

Plots the curves using matplotlib for easy visualization of stock trends.

Example plot:

X-axis: Index / Day

Y-axis: Moving Average value

Two lines: slow and fast MA

Functions:

read_vector(filename) – reads a vector from a text file.

plot_functions(functions, labels, title) – plots multiple curves with legends and grid.

# Usage
## Compile and Run C++ Program
    g++ MovingAverage.cpp utils.cpp -o MovingAverage
    ./MovingAverage < input.txt


Output:

Prints slower and faster MAs

Prints total trend changes

Generates slow.txt and fast.txt files for plotting

Visualize Moving Averages
python3 visualise.py


This will generate a plot showing slow and fast MA curves, highlighting potential trend changes.

## Features

Computes fast and slow moving averages with configurable windows.

Detects uptrend and downtrend crossovers.

Saves output to text files for visualization.

Python plotting script provides visual confirmation of trends.

Modular design using utils.h and utils.cpp for vector I/O.

Future Improvements

Add separate counts for uptrends and downtrends.

Highlight crossover points in the plot.

Support multiple stocks from a single input file.

Implement exponential moving average (EMA) in addition to simple MA.
