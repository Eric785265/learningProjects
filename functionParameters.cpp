#include <iostream>

// TODO: Create a function calculateArea that takes width and height parameters
// and returns the area (width * height)
int calculateArea (int width, int height)
{
	int area = width * height;
	return area;
}

// TODO: Create a function calculatePerimeter that takes width and height parameters
// and returns the perimeter (2 * (width + height))
int calculatePerimeter (int width, int height)
{
	int perimeter = 2 * (width + height);
	return perimeter;
}

int main()
{
    // Arguments for a 5x3 rectangle
    int width{5};
    int height{3};
    int perimeter;
    int area;

    // TODO: Calculate and display area and perimeter for the 5x3 rectangle
    // Expected output:
    // Rectangle (5 x 3):
    	std::cout << "Rectangle (" << width << " x " << height << "):" << '\n';
    // Area: 15
    // Perimeter: 16
	calculateArea (width, height);
	calculatePerimeter (width, height);
	std::cout << "Area: " << area << '\n';
	std::cout << "Perimeter: " << perimeter << '\n';

    return 0;
}
