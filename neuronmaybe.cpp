#include <iostream>



int main() {
double x = 5;
double w1 = 3;
double w2 = 4;
double lr = 0.000001;
const double target = 50;
double derw1 = (x * w2);
double y;
double diff;
for (int i = 0; i < 10000; i++) {
 y = x * w1 * w2;
 diff = (target - y);
if (diff != 0){ w1 += lr * (diff * derw1); 
std::cout << "Wheight: " << w1 << std::endl;} 
else 
{
std::cout << "vikt justerad"; return 0; }


}
std::cout << "Difference: " << diff << std::endl; 
std::cout <<  y;
}
