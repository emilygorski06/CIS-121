#include <iostream>
#include <iomanip>
#include <string>

void computeweightcharge(float weight, float rate)
{ 
if (weight>100) rate=0.02;
else if (weight>50) rate=0.03;
else rate=0.005;

    float charge = weight * rate;
    std::cout << "Weight Charge: " << std::fixed << std::setprecision(2) << charge << std::endl;
}
void computeareacharge(float zipcode, float rate)
{
if (zipcode==60171) rate=2.00;
else if (zipcode==60172) rate=2.50;
else if (zipcode==60635) rate=3.00;
else rate=5.00;
    float charge = rate;
    std::cout << "Area Charge: " << std::fixed << std::setprecision(2) << charge << std::endl;

}
void computepostage (float areacharge, float weightcharge)
{
    float total = areacharge + weightcharge;
    std::cout << "Total Postage: " << std::fixed << std::setprecision(2) << total << std::endl;
}
int main()
{ 
float weight, rate, zipcode, areacharge, weightcharge, numberofentries;
std::cout << "Enter weight: ";
std::cin >> weight;
computeweightcharge(weight, rate);
std::cout << "Enter zipcode: ";
std::cin >> zipcode;
computeareacharge(zipcode, rate);
computepostage(areacharge, weightcharge);
 numberofentries=numberofentries+1;

std::cout<< "Area charge: " << areacharge << std::endl;
std::cout<< "Weight charge: " << weightcharge << std::endl;
std::cout<< "Total postage: " << areacharge + weightcharge << std::endl;

return 0;

}