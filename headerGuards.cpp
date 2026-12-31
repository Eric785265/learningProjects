#include "math_utils.h"
#include <iostream>

// Including "math_utils.h" again here (multiple times) to demonstrate that header guards prevent errors
// Without header guards, this would cause redefinition errors
#include "math_utils.h"
#include "math_utils.h"

int main()
{
    // TODO: Call add(10, 5) and print the result with the format: "Sum: 15"

    // TODO: Call multiply(10, 5) and print the result with the format: "Product: 50"

    return 0;
}
