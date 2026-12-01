#include <iostream>

// TODO: Create a function demonstrateScope that:
// 1. Declares a local variable x with value 5
// 2. Prints "In function: x = 5"
void demonstrateScope()
{
	int x = 5;
	std::cout << "In function: x = " << x << '\n';
}

int main()
{
    // TODO: Declare a variable x with value 10
    // TODO: Print "In main: x = 10"
    // TODO: Call demonstrateScope()
    // TODO: Print "Back in main: x = 10" to show main's x is unchanged
	int x = 10;
	std::cout << "In main: x = " << x << '\n';
	demonstrateScope();
	std::cout << "Back in main: x = " << x << '\n';

    return 0;
}
