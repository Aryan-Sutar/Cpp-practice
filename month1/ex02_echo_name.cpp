#include <iostream>
#include <string>

int main()
{
    std::string name{};

    std::cout << "Enter your first name: ";
    std::cin >> name;

    std::cout << "Hello, " << name << "!\n";

    return 0;
}
