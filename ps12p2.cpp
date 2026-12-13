#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;

void loadarrays ( string city[], float population[])
{
    int i;
    ifstream infile;
    infile.open("cities.txt");
    for (i = 0; i < 8; i++)
    {
        infile >> city[i] >> population[i];
    }
    infile.close();
}
void printarrays (string city[], float population[])
{
    int i;
    for (i = 0; i < 8; i++)
    {
        cout << city[i] << " " << population[i] << endl;
    }
}
void search_arrays(string city[], float population[])
{
    int i;
    string search_city;
    bool found_flag = false;

    cout << "Enter the name of the city to search for: ";
    cin >> search_city;

    for (i = 0; i < 8; i++)
    {
        if (city[i] == search_city)
        {
            cout << "City: " << city[i] << ", Population: " << population[i] << endl;
            found_flag = true;
            break;
        }
    }

    if (!found_flag)
    {
        cout << "City not found." << endl;
    }
}
int main()
{
    string city[8];
    float population[8];

    loadarrays(city, population);
    printarrays(city, population);
    search_arrays(city, population);

    return 0;
}