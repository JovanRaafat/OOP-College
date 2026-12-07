// جوفان رافت 
// sec 10
/* Write a program to Compute Combinations
using Factorials. prints a total number of
combination possible for given n and k value .*/
#include <iostream>
using namespace std;
long long factorial(int n) {
    long long f = 1;
    for(int i = 2; i <= n; i++)
    {
        f *= i;
    }
    return f;
}
int main() {
    int n, k;
    do
    {
        cout << "Enter total number of elements (n): ";
        cin >> n;
        if (n < 0 )
        {
            cout << "Enter a positive number.\n";
        }
    } while (n < 0);
    do
    {
        cout << "Enter number of selected elements (k): ";
        cin >> k;
        if (k < 0 )
        {
            cout << "Enter a positive number.\n";
        }
    } while (k < 0);
    long long result = factorial(n) / (factorial(k) * factorial(n - k));
    cout << "Number of combinations = " << result << endl;
    return 0;
}