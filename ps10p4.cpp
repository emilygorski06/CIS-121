#include <iostream>
#include <iomanip>
#include <string>

void computeextendedprice (float numberofwidgets, float costperwidget, float extendedprice)
{
    if (numberofwidgets>=1000) costperwidget=4.00;
else if (numberofwidgets>=500) costperwidget=5.00;
    else costperwidget=10.00;
extendedprice = numberofwidgets * costperwidget;
}
void computesalestax (float extendedprice, float salestax, float totalorder)
{
    salestax = extendedprice * 0.07;
    totalorder = extendedprice + salestax;

}
int main()
{
    float numberofwidgets, costperwidget, extendedprice, salestax, totalorder;
    static int totalorders = 0;
    std::cout << "Enter the number of widgets: ";
    std::cin >> numberofwidgets;
    computeextendedprice(numberofwidgets, costperwidget, extendedprice);
    computesalestax(extendedprice, salestax, totalorder);
    std::cout << "Extended price: " << std::fixed << std::setprecision(2) << extendedprice << std::endl;
    std::cout << "Sales tax: " << std::fixed << std::setprecision(2) << salestax << std::endl;
    std::cout << "Total order: " << std::fixed << std::setprecision(2) << totalorder << std::endl;
    totalorders++;
    std::cout << "Total orders: " << totalorders << std::endl;
    return 0;
}