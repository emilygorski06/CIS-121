#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;

void loadarrays(string fname[], string lname[], float gpa[])
{
int i;
ifstream infile;
infile.open("students.txt");
for (i = 0; i < 10; i++)
{
    infile >> fname[i] >> lname[i] >> gpa[i];
}
infile.close();

}
void printarrays(string fname[], string lname[], float gpa[])
{
    int i;
    for (i = 0; i < 10; i++)
    {
        cout << fname[i] << " " << lname[i] << " " << gpa[i] << endl;
    }
}

int main()
{
    string fname[10], lname[10];
    float gpa[10];

    loadarrays(fname, lname, gpa);
    printarrays(fname, lname, gpa);

}

void displaystudentsreverse(string fname[], string lname[], float gpa[])
{
    int i;
    for (i = 9; i >= 0; i--)
    {
        cout << fname[i] << " " << lname[i] << " " << gpa[i] << endl;
    }
}