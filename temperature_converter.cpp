#include <iostream>
#include <iomanip>
#include <limits>
#include <iostream>
#include "temperature_converter.h"

double celsiusToFahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;

}

double fahrenheitToCelsius(double fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
  
}

// Convert Celsius to Kelvin
double celsiusToKelvin(double celsius) {
    return celsius - ABSOLUTE_ZERO_C;
}

// Convert Kelvin to Celsius
double kelvinToCelsius(double kelvin) {
    return kelvin + ABSOLUTE_ZERO_C;
}

// Convert Fahrenheit to Kelvin
double fahrenheitToKelvin(double fahrenheit) {
    // First convert to Celsius, then to Kelvin
    double celsius = fahrenheitToCelsius(fahrenheit);
    return celsiusToKelvin(celsius);
}

// Convert Kelvin to Fahrenheit
double kelvinToFahrenheit(double kelvin) {
    // First convert to Celsius, then to Fahrenheit
    double celsius = kelvinToCelsius(kelvin);
    return celsiusToFahrenheit(celsius);
}

void print_temperature(double temp, double result, char first, char second) {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << temp << " " << first << " = " << result << " " << second << "\n";
}

void temperatureMainLoop() {
    bool is_looping = true;

    while (is_looping) {

        std::cout << "\nAvailable functions: " << "\n\n";
        std::cout << " 0) Exit" << "\n";
        std::cout << " 1) Celsius to Fahrenheit" << "\n";
        std::cout << " 2) Fahrenheit to Celsius" << "\n";
        std::cout << " 3) Celsius to Kelvin" << "\n";
        std::cout << " 4) Kelvin to Celsius" << "\n";
        std::cout << " 5) Fahrenheit to Kelvin" << "\n";
        std::cout << " 6) Kelvin to Fahrenheit" << "\n";

        std::cout << "\nEnter your choice: ";

        int choice;
        std::cin >> choice;

        if (!std::cin) {
            std::cout << "Invalid input, please try again" << "\n\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        double inputTemp, result;

        switch (choice) {
            case 0:
                is_looping = false;
                break;

            case 1:
                std::cout << "Enter temperature in Celsius: ";
                std::cin >> inputTemp;
                result = celsiusToFahrenheit(inputTemp);
                print_temperature(inputTemp, result, 'C', 'F');
                continue;

            case 2:
                std::cout << "Enter temperature in Fahrenheit: ";
                std::cin >> inputTemp;
                result = fahrenheitToCelsius(inputTemp);
                print_temperature(inputTemp, result, 'F', 'C');
                continue;

            case 3:
                std::cout << "Enter temperature in Celsius: ";
                std::cin >> inputTemp;
                result = celsiusToKelvin(inputTemp);
                print_temperature(inputTemp, result, 'C', 'K');
                continue;

            case 4:
                std::cout << "Enter temperature in Kelvin: ";
                std::cin >> inputTemp;
                result = kelvinToCelsius(inputTemp);
                print_temperature(inputTemp, result, 'K', 'C');
                continue;

            case 5:
                std::cout << "Enter temperature in Fahrenheit: ";
                std::cin >> inputTemp;
                result = fahrenheitToKelvin(inputTemp);
                print_temperature(inputTemp, result, 'F', 'K');
                continue;

            case 6:
                std::cout << "Enter temperature in Kelvin: ";
                std::cin >> inputTemp;
                result = kelvinToFahrenheit(inputTemp);
                print_temperature(inputTemp, result, 'K', 'F');
                continue;

            default:
                std::cout << "Invalid input, please try again" << "\n\n";
                continue;
        }
    }
}

