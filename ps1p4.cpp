#include <iostream>
using namespace std;
int main ()
{
    //define variables
    float n1, n2, n3;
    float result;
    //input phase
    cout <<"enter number1";
    cin>>n1;
    cout<< "enter number2";
    cin>>n2;
    cout<< "enter number3";
    cin>>n3;

    result= (n1+n2)*n3;
    cout<< "the result is: " << result;
    return 0;
}