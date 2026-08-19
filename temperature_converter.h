#pragma once

// Shared constants for temperature conversions
constexpr double FREEZING_POINT_C = 0.0;
constexpr double FREEZING_POINT_F = 32.0;
constexpr double ABSOLUTE_ZERO_C = -273.15;
constexpr double F_TO_C_FACTOR = 5.0 / 9.0;
constexpr double C_TO_F_FACTOR = 9.0 / 5.0;



// Function prototypes
double celsiusToFahrenheit(double celsius);
double fahrenheitToCelsius(double fahrenheit);
double celsiusToKelvin(double celsius);
double kelvinToCelsius(double kelvin);
double fahrenheitToKelvin(double fahrenheit);
double kelvinToFahrenheit(double kelvin);

void temperatureMainLoop();

