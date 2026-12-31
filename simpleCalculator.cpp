#include <iostream>

// Program Design Steps:
// 1. Understand the Problem: Get two numbers and calculate sum and difference
// 2. Break it Down: Need functions for input and calculations
// 3. Implement Step by Step: Create one function at a time

// TODO: Create a function called getNumber that returns an int
// It should read a number from the user using std::cin
// This demonstrates the INPUT step of program design
int getNumber()
{
	int number;
	std::cin >> number;
	return number;
}

// TODO: Create a function called add that takes two ints and returns their sum
// This demonstrates the PROCESSING step
int add (int number1, int number2)
{
	int sum;
	sum = number1 + number 2;
	return sum;
}
	

// TODO: Create a function called subtract that takes two ints and returns a - b
// Another processing function
int subtract (int number1, int number2)
{
	int diff;
	diff = number - number2;
	return diff;
}

int main()
{
    // TODO: Following the design process:

    // Step 1 (Input): Prompt and get first number
	  // Call getNumber() here
	std::cout << "Enter first number: ";
	int number1 = getNumber();
  

    // Step 1 (Input): Prompt and get second number
       // Call getNumber() here
	std::cout << "Enter second number: ";
	int number2 = getNumber();

    // Step 2 (Process): Calculate sum and difference using your functions
	int sum = add (number1, number2);
	int diff = subtract (number1, number2);

    // Step 3 (Output): Display the results
	std::cout << "Sum: " << sum << '\n';
	std::cout << "Difference: " << diff << '\n';

    // Print: "Sum: <sum>"

    // Print: "Difference: <diff>"

    return 0;
}
