# CS210 Module 5 – File Processing (C++)

This project reads temperature data from a file in Fahrenheit, converts it to Celsius, and writes the results to a new file.

## 🔧 Features
- Reads data from `FahrenheitTemperature.txt`
- Converts Fahrenheit to Celsius using the formula:
  C = (F - 32) * 5 / 9
- Writes results to `CelsiusTemperature.txt`
- Demonstrates file I/O in C++

## 📂 Files
- `main.cpp` – main program logic
- `FahrenheitTemperature.txt` – input file
- `CelsiusTemperature.txt` – output file (generated)

## ▶️ How to Run
1. Compile:
   ```bash
   g++ main.cpp -o program
