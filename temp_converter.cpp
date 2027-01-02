#include "temp_converter.h"
#include <iostream>

// TODO: Implement readCelsiusTemperature()
// - Prompt user with "Enter temperature in Celsius: "
// - Read and return the temperature value
readCelsiusTemperature()
{
	std::cout << "Enter temperature in Celsius: \n";
	std::cin >> celsius;
	return celsius;
}


// TODO: Implement celsiusToFahrenheit(double celsius)
// - Convert Celsius to Fahrenheit using: F = C * 9/5 + 32
// - Return the result
celsiusToFahrenheit(double celsius)
{
	fahrenheit = celsius * 9/5 + 32;
	return fahrenheit;
}


// TODO: Implement displayResult(double celsius, double fahrenheit)
// - Print a blank line first
// std::cout << '\n';
// - Print: "[celsius] degrees Celsius = [fahrenheit] degrees Fahrenheit"
// std::cout << celsius << " degrees Celsius = " << fahrenheit << " degrees Fahrenheit\n";
std::cout << '\n';
std::cout << celsius << " degrees Celsius = " << fahrenheit << " degrees Fahrenheit\n";
