#include <iostream>
#include <iomanip>

int main()
{
	int dividend{};
	int divisor{};

	std::cout << "Enter dividend: ";
	std::cin >> dividend;
	std::cout << '\n';

	std::cout << "Enter divisor: ";
	std::cin >> divisor;
	std::cout << '\n';

	// Integer division (truncates)
	int intResult{ dividend / divisor };
	std::cout << "Integer division: " << intResult << '\n';

	// TODO: Use static_cast to get the decimal result
	// - Cast dividend to double before dividing
	// Print the result with 5 decimal places
	// Example output:
	//   Decimal division: 2.50000
	double decResult { static_cast<double>(dividend) / divisor };
	std::cout << std::fixed << std::setprecision(5) << "Decimal division: " << decResult << '\n';
	
	return 0;
}