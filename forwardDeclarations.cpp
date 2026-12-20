#include <iostream>

// TODO: Add forward declarations for the math functions here
// Function signatures: int add(int, int), int subtract(int, int), etc.
int add (int, int);
int subtract (int, int);
int multiply (int, int);
int divide (int, int);

int main()
{
    // Test the math functions
    std::cout << "5 + 3 = " << add(5, 3) << '\n';
    std::cout << "5 - 3 = " << subtract(5, 3) << '\n';
    std::cout << "5 * 3 = " << multiply(5, 3) << '\n';
    std::cout << "6 / 2 = " << divide(6, 2) << '\n';

    return 0;
}

// TODO: Define the math functions after main()

// Note: you have to write these functions, this is only an example
// add(a, b) a + b
// subtract(a, b) a - b
// multiply(a, b) a * b
// divide(a, b) a / b
add (int a, int b)
{
	int sum;
	return sum = a + b;
}
subtract (int a, int b)
{
	int difference;
	return difference = a - b;
}
multiply (int a, int b)
{
	int product;
	return product = a * b;
}
divide (int a, int b)
{
	int quotient;
	return quotient = a / b;
} 
