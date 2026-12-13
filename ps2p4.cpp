#include <iostream>
using namespace std;
int main()
{
//input phase
string lname;
float credits, tuition;

//input phase
cout <<"Enter last name";
cin >> lname;
cout << "Enter number of credits";
cin>> credits;

tuition= credits*250 +100;
cout<< "lname:" << lname<< endl;
cout<< "Tuitiion is: $" << tuition<< endl;
return 0;
}