#include <iostream>
#include <iomanip>
#include <string>

void computetotal(float quantity, float price)
{
    float total = quantity * price;
    std::cout << "Total: " << std::fixed << std::setprecision(2) << total << std::endl;
}
void computetax(float total, float taxrate)
{
    float tax = total * taxrate;
    std::cout << "Tax: " << std::fixed << std::setprecision(2) << tax << std::endl;
}
void computetotalorder(float total, float tax)
{
    float totalorder = total + tax;
    std::cout << "Total Order: " << std::fixed << std::setprecision(2) << totalorder << std::endl;
}       
int main()
{
    float quantity, price, taxrate;
    std::cout << "Enter quantity: ";
    std::cin >> quantity;
    std::cout << "Enter price: ";
    std::cin >> price;
    std::cout << "Enter tax rate: ";
    std::cin >> taxrate;

    computetotal(quantity, price);
    computetax(quantity * price, taxrate);
    computetotalorder(quantity * price, quantity * price * taxrate);

    return 0;
}