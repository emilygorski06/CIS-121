#include <iostream>
using namespace std;
int main()
{
float examscore1, examscore2;
cout<< "Enter first exam score:";
cin>> examscore1;
cout<<"Enter second exam score:";
cin>> examscore2;

float weightedscore1, weightedscore2, totalweightedscore;
weightedscore1= examscore1*0.6;
weightedscore2= examscore2*0.4;
totalweightedscore= weightedscore1+weightedscore2;
cout<< "Total weighted score is: " << totalweightedscore<< endl;

return 0;

}