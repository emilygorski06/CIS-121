#include <iostream>
using namespace std;

int main()
{
    string locationcode;
    int number_of_tickets, cost_per_ticket, totalcost;

    cout << "Enter location code (H,L): ";
    cin >> locationcode;

    cout << "Enter number of tickets: ";
    cin >> number_of_tickets;

    if (number_of_tickets > 25 || locationcode == "H")
        cost_per_ticket = 50;
    else if (number_of_tickets > 10 || locationcode == "L")
        cost_per_ticket = 40;
    else
        cost_per_ticket = 50;

    totalcost = number_of_tickets * cost_per_ticket;
    cout << "Total cost is: " << totalcost << endl;

    return 0;
}