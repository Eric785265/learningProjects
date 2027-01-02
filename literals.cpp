#include <iostream>

int main()
{
    // TODO: Create variables using different literal types
    // - Integer literal (decimal): 42
    // - Integer literal (hexadecimal - prefix 0x): 0x2A (which is 42 in hex)
    // - Floating-point literals: use f suffix for float, no suffix for double
    // - Character literal: single character in single quotes

	int decimal{ 42 };
	int hex{ 0x2A };
	float floatVal{ 3.14f };
	double doubleVal{ 3.14159 };
	char letter{ 'A' };

    // TODO: Print each variable with its type label
    // Also print a string literal directly (no variable needed)
    // Expected output:
    //   Integer: 42 (hex: 42)
    //   Float: 3.14
    //   Double: 3.14159
    //   Char: A
    //   String: Hello, World!
	std::cout << "Integer: " << decimal << " (hex: " << hex << ")\n";
	std::cout << "Float: " << floatVal << '\n';
	std::cout << "Double: " << doubleVal << '\n';
	std::cout << "Char: " << letter << '\n';
	std::cout << "String: Hello, World!\n";

    return 0;
}
