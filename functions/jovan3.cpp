// جوفان رافت 
// sec 10
/* Write a program that ask for two numbers,
and assigned these two numbers to x and y
Declare swap function to swap values of x
and y .*/
#include <iostream>
using namespace std;
void swapValues(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}
int main() {
    int x, y;
    cout << "Enter first number (x): ";
    cin >> x;
    cout << "Enter second number (y): ";
    cin >> y;
    swapValues(x, y);
    cout << "After swapping:" << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
    return 0;
}