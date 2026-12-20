#include <iostream>

// TODO: Uncomment the line below to enable debug output
// #define DEBUG_MODE
// TODO: add a define for PRINT_RESULT

int main()
{
    std::cout << "Simple Calculator" << '\n';

    // TODO: Use built-in macros to print:
    // - C++ standard version using __cplusplus
    // - Line number using __LINE__ (IMPORTANT: make sure you place it on the right line!)

    int a = 15;
    int b = 4;


#ifdef DEBUG_MODE
    // Print: "DEBUG: Calculating 15 + 4"
#endif

    int result = a + b;

    // TODO: Uncomment this debug output, and fix the #ifdef
// #ifdef
    // std::cout << "DEBUG: Result is " << result << '\n';
// #endif

#ifdef PRINT_RESULT
    std::cout << a << " + " << b << " = " << result << '\n';
#endif

    return 0;
}
