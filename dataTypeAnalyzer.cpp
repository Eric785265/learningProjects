#include <iostream>
#include <cctype> // For std::toupper
#include <iomanip>

int main()
{
	// TODO: Declare variables for each fundamental type
	// - An integer
	int number;
	// - A double (floating-point)
	double decimal;
	// - A char (single character)
	char letter;
	// - A bool (boolean)
	bool boolean;

	// TODO: Prompt and read an integer value
	std::cout << "Enter an integer: ";
	std::cin >> number;
	std::cout << '\n';

	// TODO: Prompt and read a double value
	std::cout << "Enter a decimal number: ";
	std::cin >> decimal;
	std::cout << '\n';

	// TODO: Prompt and read a character
	std::cout << "Enter a single character: ";
	std::cin >> letter;
	std::cout << '\n';

	// TODO: Prompt and read a boolean (as 1 or 0)
	std::cout << "Enter 1 for true, 0 for false: ";
	std::cin >> boolean;
	std::cout << '\n';

	// TODO: Display integer value and its size in bytes using sizeof()
	// Example output:
	//   Integer value: 42
	//   Integer size: 4 bytes
	std::cout << "Integer value: " << number << '\n';
	std::cout << "Integer size: " << sizeof(int) << " bytes\n";

	// TODO: Display double value and its size in bytes
	// Example output: 
	//   Double value: 3.14159
	//   Double size: 8 bytes
	std::cout << "Double value: " << decimal << '\n';
	std::cout << "Double size: " << sizeof(double) << " bytes\n";

	// Display character, its ASCII value, and its size
	// Example output:
	//   Character: A
	//   Character as number: 65
	//   Character size: 1 bytes
	std::cout << "Character: " << letter << '\n';
	std::cout << "Character as number: " << static_cast<int>(letter) << '\n';
	std::cout << "Character size: " << sizeof(char) << " bytes\n";

	// TODO: Display boolean value (as true/false) and as a number, plus size
	// - Use std::boolalpha to show "true" or "false"
	// Example output:
	//   Boolean value: true
	//   Boolean as number: 1
	//   Boolean size: 1 bytes
	std::cout << "Boolean value: " << std::boolalpha << boolean << '\n';
	std::cout << "Boolean as a number: " << static_cast<int>(boolean) << '\n';
	std::cout << "Boolean size: " << sizeof(boolean) << " bytes\n";

	// TODO: Convert integer to double and display
	// Example output:
	//   Integer to double: 42.0
	std::cout << std::fixed << std::setprecision(1) << "Integer to double: " << static_cast<double>(number) << '\n';

	// TODO: Convert double to integer (truncation) and display
	// Example output:
	//   Double to integer (truncated): 3
	std::cout << "Double to integer (truncated): " << static_cast<int>(decimal) << '\n';

	// TODO: Convert character to uppercase and display
	// Example output:
	//   Character to uppercase: A
	std::cout << "Character to uppercase: " << static_cast<char>(toupper(letter)) << '\n';

	// TODO: Display the next character (current char + 1)
	// Example output:
	//   Next character: B
	std::cout << "Next character: " << static_cast<char>(letter + 1) << '\n';

	return 0;
}