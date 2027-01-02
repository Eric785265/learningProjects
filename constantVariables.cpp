#include <iostream>

int main()
{
    // TODO: Declare const variables for values that shouldn't change
    // - const double pi (value: 3.14159)
    // - const int maxUsers (value: 100)
    // - const double taxRate (value: 0.08)
	const double pi { 3.14159 };
	const int maxUsers { 100 };
	const double taxRate { 0.08 };

    // TODO: Print each constant with its label
    // Expected output:
    //   Pi: 3.14159
    //   Max users: 100
    //   Tax rate: 0.08
	std::cout << "Pi: " << pi << '\n';
	std::cout << "Max users: " << maxUsers << '\n';
	std::cout << "Tax rate: " << taxRate << '\n';

    return 0;
}
