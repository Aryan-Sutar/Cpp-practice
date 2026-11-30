#include <iostream>
int main()
{
    int a{};
    int b{};

    std::cout << "Enter a: ";
    std::cin >> a;

    std::cout << "Enter b: ";
    std::cin >> b;

    int temp{a};
    a = b;
    b = temp;

    std::cout << "After swapping:\n";
    std::cout << "a = " << a << '\n';
    std::cout << "b = " << b << '\n';

    return 0;
}
