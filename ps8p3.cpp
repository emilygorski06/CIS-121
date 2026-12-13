#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

float compute_tuition(float credithrs)
{
    float tuition = credithrs * 250;
    return tuition;
}
int main()
{
string lname;
float credithrs, tuition;
float sum_of_tuition = 0.0f;
float number_of_students = 0;
cout << "Enter student last name: ";
cin >> lname;
cout << "Enter credit hours: ";
cin >> credithrs;
tuition = compute_tuition(credithrs);

cout << fixed << setprecision(2);
cout << "Student: " << lname << endl;
cout << "Tuition: $" << tuition << endl;
sum_of_tuition = sum_of_tuition + tuition;
number_of_students = number_of_students + 1;



return 0;
}