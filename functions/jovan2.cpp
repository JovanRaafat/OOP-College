// جوفان رافت 
// sec 10
/* Write a program that calculates power of
number Ex- 5^4 =625 . Declare your own
function to do this .*/
#include <iostream>
using namespace std;
int power(int base, int exponent) {
    int result = 1;
    for(int i = 1; i <= exponent; i++)
        result *= base;
    return result;
}
int main() {
    int base, exponent;
    cout << "Enter the base number: ";
    cin >> base;
    cout << "Enter the exponent (power): ";
    cin >> exponent;
    cout << "Result = " << power(base, exponent) << endl;
    return 0;
}