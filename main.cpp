#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string city;
    int fahrenheit;

    ifstream inputFile("FahrenheitTemperature.txt");
    ofstream outputFile("CelsiusTemperature.txt");

    if (!inputFile.is_open()) {
        cout << "Error: could not open FahrenheitTemperature.txt" << endl;
        return 1;
    }

    if (!outputFile.is_open()) {
        cout << "Error: could not create CelsiusTemperature.txt" << endl;
        return 1;
    }

    while (inputFile >> city >> fahrenheit) {
        double celsius = (fahrenheit - 32) * 5.0 / 9.0;
        outputFile << city << " " << celsius << endl;
    }

    inputFile.close();
    outputFile.close();

    cout << "Conversion complete. Output written to CelsiusTemperature.txt" << endl;

    return 0;
}