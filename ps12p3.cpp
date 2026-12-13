#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;

void loadarrays (string fname[], string lname[], float salary[])
{
    ifstream infile("employees.txt");
    for (int i = 0; i < 10; i++)
    {
        infile >> fname[i] >> lname[i] >> salary[i];
    }
    infile.close();
}
void printarrays(string fname[], string lname[], float salary[])
{
    for (int i = 0; i < 10; i++)
    {
        cout << fname[i] << " " << lname[i] << " " << salary[i] << endl;
    }
}
void search_arrays(string fname[], string lname[], float salary[])
{
    string search_fname, search_lname;
    bool found_flag = false;

    cout << "Enter the first name of the employee to search for: ";
    cin >> search_fname;
    cout << "Enter the last name of the employee to search for: ";
    cin >> search_lname;

    for (int i = 0; i < 10; i++)
    {
        if (fname[i] == search_fname && lname[i] == search_lname)
        {
            cout << "Employee found: " << fname[i] << " " << lname[i] << ", Salary: $" << salary[i] << endl;
            found_flag = true;
            break;
        }
    }

    if (!found_flag)
    {
        cout << "Employee not found." << endl;
    }
}
int main()
{
    string fname[10];
    string lname[10];
    float salary[10];

    loadarrays(fname, lname, salary);
    printarrays(fname, lname, salary);
    search_arrays(fname, lname, salary);

    return 0;
}