#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;

const int SIZE = 10;

struct vehicle
{
    string make;
    string model;
    float msrp;
};

bool loadarrays(vehicle vehicles[])
{
    ifstream infile("vehicles.txt");
    if (!infile)
    {
        cout << "Error opening file." << endl;
        return false;
    }

    for (int i = 0; i < SIZE; i++)
    {
        infile >> vehicles[i].make >> vehicles[i].model >> vehicles[i].msrp;
    }
    infile.close();
    return true;
}

void printarrays(vehicle vehicles[])
{
    for (int i = 0; i < SIZE; i++)
    {
        cout << vehicles[i].make << " " << vehicles[i].model << " $" << fixed << setprecision(2) << vehicles[i].msrp << endl;
    }
}
void display_darrays(vehicle vehicles[])
{
    cout << left << setw(15) << "Make" << setw(15) << "Model" << setw(10) << "MSRP" << endl;
    cout << string(40, '-') << endl;

    for (int i = 0; i < SIZE; i++)
    {
        cout << left << setw(15) << vehicles[i].make
             << setw(15) << vehicles[i].model
             << "$" << fixed << setprecision(2) << vehicles[i].msrp << endl;
    }
}
int main()
{
    vehicle vehicles[SIZE];

    if (!loadarrays(vehicles))
    {
        return 1; // Exit if file loading fails
    }

    printarrays(vehicles);
    display_darrays(vehicles);

    return 0;
}