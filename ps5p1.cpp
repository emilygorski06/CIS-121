#include <iostream>
using namespace std;
int main()
{
    // input phase
    string lname;
    float score;
    char grade;

    cout << "Enter last name: ";
    cin >> lname;
    cout << "Enter score: ";
    cin >> score;

    // process phase
    if (score >= 90) // range from 90 to 100
        grade = 'A';
    else if (score >= 80) // range from 80 to 89
        grade = 'B';
    else if (score >= 70) // range from 70 to 79
        grade = 'C';
    else if (score >= 60) // range from 60 to 69
        grade = 'D';
    else
        grade = 'F'; 

    cout << "Last name: " << lname << endl;
    cout << "Grade: " << grade << endl;

    return 0;
}