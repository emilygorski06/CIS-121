#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

float labfee(string department, string coursecode) {
	if (department == "CIS" && coursecode == "101") return 50.00f;
	else if (department == "CIS" && coursecode == "121") return 100.00f;
    else if (department =="MAT" && coursecode == "111") return 25.00f;
    else if (department =="<AT" && coursecode == "112" ) return 35.00f;
    else if (department =="ENG" && coursecode == "100") return 55.00f;
    else return 50.00f;
	return 0.00f;
}
int main()
{
float totallabfees, labfee, averagelabfee, numberofcourses;
totallabfees=+labfee;
averagelabfee= totallabfees/numberofcourses;
cout<< "Average lab fee is:" <<averagelabfee<< endl;


return 0;

}