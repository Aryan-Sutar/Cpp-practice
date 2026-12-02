#include <iostream>
bool isEven(int n);
int main()
{
    int number;

    std::cout << "Enter an integer: ";
    std::cin >> number;

    if (isEven(number))
    {
        std::cout << "even";
    }
    else
    {
        std::cout << "odd";
    }

    return 0;
}
bool isEven(int n)
{
    return n % 2 == 0;
}
