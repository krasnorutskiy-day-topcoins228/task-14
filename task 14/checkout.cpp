#include <iostream>

int main()
{
    int price;
    int quantity;
    std::cout << "Vvedite price: " << std::endl;
    std::cin >> price;
    std::cout << "Vvedite kolichestvo: " << std::endl;
    std::cin >> quantity;
    if (quantity < 1)
    {
        std::cout << "Kolichestvo dolshno bit bolshe odnogo" << std::endl;
        return 0;
    }
    int summa = price * quantity;
    int discount = 10;
    int toPay = summa;
    int discount2 = 5;
    if (summa > 5000)
    {
        int pay = summa * discount / 100;
        toPay = summa - pay;
        std::cout << "summa: " << summa << ", " << "skidka " << discount << "% " << ", " << "k oplate: " << toPay << std::endl;
    }
    else if (summa > 1000)
    {
        int pay2 = summa * discount2 / 100;
        toPay = summa - pay2;
        std::cout << "summa: " << summa << ", " << "skidka " << discount2 << "% " << ", " << "k oplate: " << toPay << std::endl;
        
    }
    else if (summa < 1000)
    {
        std::cout << "summa: " << summa << ", " << "skidka " << "0% " << ", " << "k oplate: " << summa << std::endl;
    }


    int paid;
    std::cout << "Vvedite vnesennuyu summu: " << std::endl;
    std::cin >> paid;

    if (paid >= toPay)
    {
        std::cout << "Oplata proshla" << std::endl;
        std::cout << "Sdacha: " << (paid - toPay) << " rub" << std::endl;
    }
    else
    {
        int lack = toPay - paid;
        std::cout << "Nedostatochno sredstv: eschyo " << lack << " rub" << std::endl;
    }

    std::string category = (toPay > 4000) ? "suschestvennaya skidka" : "obychnaya pokupka";
    std::cout << "Kategoriya: " << category << std::endl;
}
