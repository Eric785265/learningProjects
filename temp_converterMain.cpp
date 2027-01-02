#include "temp_converter.h"
#include <iostream>

int main()
{
    std::cout << "Temperature Converter:\n";

    // TODO: Following good program design:
    //
    // Step 1: Get input from user
    //   - Call readCelsiusTemperature() to get the temperature in Celsius
    //
    // Step 2: Process the conversion
    //   - Call celsiusToFahrenheit() to convert the temperature
    //
    // Step 3: Display the result
    //   - Call displayResult() with the original Celsius temp and converted Fahrenheit temp
	double celsius = readCelsiusTemperature();
	double fahrenheit = celsiusToFahrenheit(double celsius);
	displayResult(double celsius, double fahrenheit);

    return 0;
}
