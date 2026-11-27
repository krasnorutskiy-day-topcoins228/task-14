#include <iostream>

int main()
{
    int number;
    std::cout << "Vedite chislo: " << std::endl;
    std::cin >> number;
    if (number / 2)
    {
        bool number2 = number % 2;
        std::cout << (number2 ? "Nechetnoe" : "Chetnoe") << std::endl;
        return 0;
    }

}