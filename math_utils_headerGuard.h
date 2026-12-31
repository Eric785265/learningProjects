// TODO: Add #pragma once at the top of this file to prevent multiple inclusions
// This is the header guard that prevents redefinition errors

// WARNING: Defining functions in header files is bad practice!
// This should normally be in a .cpp file. Only doing this for demonstration.

// TODO: Add a forward declaration for the add function
// TODO: Add a forward declaration for the multiply function
#pragma once
int add(int, int);
int multiply(int, int);

int add(int a, int b)
{
    return a + b;
}

int multiply(int x, int y)
{
    return x * y;
}
