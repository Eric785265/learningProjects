#include <iostream>

// TODO: Create a void function displayWelcome that prints "Welcome to the Calculator!"
void displayWelcome()
{
	std::cout << "Welcome to the Calculator!\n";
}

// TODO: Create a void function displayMenu that prints the menu options:
// Menu:
// 1. Add
// 2. Subtract
// 3. Multiply
// 4. Quit
void displayMenu ()
{
	std::cout << "Menu\n";
	std::cout << "1. Add\n";
	std::cout << "2. Subtract\n";
	std::cout << "3. Multiply\n";
	std::cout << "4. Quit\n";
}


// TODO: Create a void function displayGoodbye that prints "Goodbye!"
void displayGoodbye ()
{
	std::cout << "Goodbye!\n";
}

int main()
{
    // Call void functions
    displayWelcome();
    displayMenu();
    displayGoodbye();

    return 0;
}
