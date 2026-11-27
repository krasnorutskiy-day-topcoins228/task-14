#include <iostream>

int main()
{
    int number;
    int number2;
    std::cout << "Vvedite pervoe chislo: " << std::endl;
    std::cin >> number;
    std::cout << "Vvedite vtoroe chislo: " << std::endl;
    std::cin >> number2;
    int max = (number > number2) ? number : number2;
    std::cout << "Maximum - " << max << std::endl;
    if (number == number2)
    {
        std::cout << "Chisla ravni" << std::endl;
        return 0;
    }
    bool num3 = number > number2;
    std::cout << (num3 ? "Pervoe bolshe" : "Vtoroe bolshe") << std::endl;
}