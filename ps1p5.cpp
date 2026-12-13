#include <iostream>
using namespace std;
int main ()
{
    //define variables
    float n1,n2;
    float s;
    float product;
    float difference;

    //input phase
    cout << "enter number1";
    cin>> n1;
    cout<< "enter number2";
    cin>> n2;

    s=n1+n2;
    product=n1*n2;
    difference=n1-n2;

    //output phase
    cout<< "sum of" <<n1<< "and" <<n2<< "is" <<s<<endl;
    cout<< "product of" <<n1<< "and" <<n2<< "is" <<product<<endl;
    cout<< "difference of" <<n1<< "and" <<n2<< "is" <<difference<< endl;
    return0;


}

}