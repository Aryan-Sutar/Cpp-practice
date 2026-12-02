#include <iostream>
int max2(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main()
{
    int x{};
    int y{};

    std::cout << "Enter two integers: ";
    std::cin >> x >> y;

    std::cout << "Larger value: " << max2(x, y) << '\n';

    return 0;
}
