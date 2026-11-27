#include <iostream>

int main()
{
    // Section 1.1: Statements
    std::cout << "Learning C++ statements\n";

    // Section 1.2: Comments
    // This is a single-line comment.

    /*
       This is a
       multi-line comment.
    */

    // Section 1.3: Variables
    int age{20};
    double height{175.5};

    // Section 1.4: Assignment
    age = 21;

    // Print variables
    std::cout << "Age: " << age << '\n';
    std::cout << "Height: " << height << '\n';

    // Other initialization examples
    int a = 5;
    int b(6);
    int c{7};
    int d{};

    std::cout << a << '\n';
    std::cout << b << '\n';
    std::cout << c << '\n';
    std::cout << d << '\n';

    return 0;
}
