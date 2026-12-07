// جوفان رافت
// sec 10
/* Write a C++ program to accept five integer values
from user. The five values will be stored in an array
using pointers. Then print the elements of the array
on the screen using pointers.*/
#include <iostream>
using namespace std;
int main() {
    int arr[5];
    int *p = arr;
    cout << "Enter 5 integers:\n";
    for(int i = 0; i < 5; i++) {
        cin >> *(p + i);
    }
    cout << "Elements of array are:\n";
    for(int i = 0; i < 5; i++) {
        cout << *(p + i) << " ";   
    }
    return 0;
}

