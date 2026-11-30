#include <iostream>

int main()
{
    int length{};
    int width{};

    std::cout << "Enter length: ";
    std::cin >> length;

    std::cout << "Enter width: ";
    std::cin >> width;

    int area{length * width};

    std::cout << "Area: " << area << '\n';

    return 0;
}
