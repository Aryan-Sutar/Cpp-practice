#include <iostream>
int main()
{
    double principal{};
    double rate{};
    double time{};

    std::cout << "Enter principal: ";
    std::cin >> principal;

    std::cout << "Enter rate (%): ";
    std::cin >> rate;

    std::cout << "Enter time (years): ";
    std::cin >> time;

    double interest{principal * rate * time / 100.0};

    std::cout << "Simple interest: "
              << interest << '\n';

    return 0;
}
