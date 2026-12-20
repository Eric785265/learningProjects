#include <iostream>

// TODO: Add forward declarations here for:
// - A void function called 'printWelcome' that takes no parameters
// - An int function called 'calculateSum' that takes two int parameters
void printWelcome ();
int calculateSum (int, int);

int main() {
    // TODO: Call printWelcome() function
	printWelcome();

    // TODO: Call calculateSum() with values 10 and 20, and store the result in a variable called 'result'
	int result = calculateSum(10, 20);

    // Print "Sum: " followed by the result
    std::cout << "Sum: " << result << '\n';

    return 0;
}
