#include <iostream>

// TODO: Create a namespace called 'temperature' with a "convert" function that converts Fahrenheit to Celsius
// celsius => (fahrenheit - 32.0) * 5.0 / 9.0;
namespace Temperature
{
	double celsius;
	double convert (double fahrenheit)
	{
		
		return celsius = (fahrenheit - 32.0) * 5.0 / 9.0;
	}	
}	

// TODO: Create a namespace called 'distance' with a "convert" function that converts miles to kilometers
// kilometers => miles * 1.60934;
namespace Distance
{
	double kilometers;
	double convert (double miles)
	{
		return kilometers = miles * 1.60934;
	}
}

int main()
{
    // TODO: Use temperature::convert(98.6) and display "98.6F = 37C"
	Temperature::convert (98.6);
	std::cout << "98.6F = " << Temperature::celsius << "C\n";
    // TODO: Use distance::convert(10.0) and display "10 miles = 16.0934 kilometers"
	Distance::convert (10.0);
	std::cout << "10 miles = " << Distance::kilometers << " kilometers\n";

    return 0;
}
