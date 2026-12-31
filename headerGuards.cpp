#include "math_utils_headerGuard.h"
#include <iostream>

// Including "math_utils_headerGuard.h" again here (multiple times) to demonstrate that header guards prevent errors
// Without header guards, this would cause redefinition errors
#include "math_utils_headerGuard.h"
#include "math_utils_headerGuard.h"

int main()
{
    // TODO: Call add(10, 5) and print the result with the format: "Sum: 15"
	std::cout << "Sum: " << add (10, 5) << '\n';

    // TODO: Call multiply(10, 5) and print the result with the format: "Product: 50"
	std::cout << "Product: " << multiply(10, 5) << '\n';

    return 0;
}
