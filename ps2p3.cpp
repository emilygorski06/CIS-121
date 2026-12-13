#include <iostream>
using namespace std;
int main()
{
//define variables;
float length, width, area, circumference;

//input phase
cout << "Enter length of rectangle";
cin >> length;
cout << "Enter width of rectangle";
cin >> width;

//process phase
area=length*width;
circumference = 2*(length+width);

cout << "Area of rectangle is:" <<area<< endl;
cout << "Circumference of rectangle is:" <<circumference<<endl;
return 0;
}