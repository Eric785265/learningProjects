#include <iostream>

// TODO: Create a function celsiusToFahrenheit that takes celsius and returns fahrenheit
// Formula: fahrenheit = (celsius * 9/5) + 32
double fahrenheit = celsiusToFahrenheit (double celsius)
{
	fahrenheit = (celsius * 9.0/5.0) + 32.0;
	return fahrenheit;
}

// TODO: Create a function fahrenheitToCelsius that takes fahrenheit and returns celsius
// Formula: celsius = (fahrenheit - 32.0) * 5.0/9.0
double celsius = fahrenheitToCelsius (double fahrenheit)
{
	celsius = (fahrenheit - 32.0) * 5.0/9.0;
	return celsius;
}

int main()
{
    // Convert 32°F to Celsius and display the result
    double celsius = fahrenheitToCelsius(32.0);
    std::cout << "32F = " << celsius << "C" << '\n';

    // Convert 100°C to Fahrenheit and display the result
    double fahrenheit = celsiusToFahrenheit(100.0);
    std::cout << "100C = " << fahrenheit << "F" << '\n';

    return 0;
}
