#include <iostream>
using namespace std;
int main()
{
int number_of_books, cost_per_book, ordercost, ordertotal, shipping;
cout<< "enter number of books"; 
cin>> number_of_books;
cout<< "Enter cost of books";
cin>> cost_per_book;
ordercost= number_of_books*cost_per_book;
if (ordercost>50)
{
    shipping=0;
}

else
{
    shipping=25;
}
ordertotal= ordercost+shipping;
cout<< "Order total is:" <<ordertotal<< endl;
cout<< "Shipping cost is:" <<shipping<< endl;

return 0;
}