#include <iostream>

int main()
{
    // TODO: Represent the value 255 in all four number systems
    // - decimal: 255
    // - binary: 255 (0b prefix)
    // - hexadecimal: 255 (0x prefix)
    // - octal: 255 (0 prefix)

    int decimal{ 255 };
    int binary{ 0b1111'1111 };
    int hexadecimal{ 0xFF };
    int octal{ 0377 };

    // TODO: Print each value to verify they're all equal
    // - All should print as 255 in decimal output

    std::cout << "Decimal: " << decimal << '\n';
    std::cout << "Binary: " << binary << '\n';
    std::cout << "Hexadecimal: " << hexadecimal << '\n';
    std::cout << "Octal: " << octal << '\n';
    std::cout << '\n';
    std::cout << "All representations are equal!\n"

    // TODO: Verify all values are equal

    return 0;
}
