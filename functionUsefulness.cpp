#include <iostream>

// TODO: Create a function called calculateRectangleArea that takes two parameters (length and width)
// and returns the area (length * width)
double calculateRectangleArea (double length, double width)
{
	double area;
	area = length * width;
	return area;
}


int main()
{
    // TODO: Use your calculateRectangleArea function to calculate areas for these rectangles:
    // Rectangle 1: length = 5.0, width = 3.0
    // Rectangle 2: length = 8.0, width = 4.0
    // Rectangle 3: length = 2.5, width = 6.0
	double area1 = calculateRectangleArea (5.0, 3.0);
	double area2 = calculateRectangleArea (8.0, 4.0);
	double area3 = calculateRectangleArea (2.5, 6.0);

    // Print the results
    std::cout << "Rectangle 1 (5 x 3): Area = " << area1 << '\n';
    std::cout << "Rectangle 2 (8 x 4): Area = " << area2 << '\n';
    std::cout << "Rectangle 3 (2.5 x 6): Area = " << area3 << '\n';

    return 0;
}
