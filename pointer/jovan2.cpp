// جوفان رافت
// sec 10
/* Write a program in C++ to store n elements in an
array and print the elements using pointer normally
and inversed*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    int *p = arr;
    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> *(p + i);
    }
    cout << "Normal order:\n";
    for(int i = 0; i < n; i++) {
        cout << *(p + i) << " ";
    }
    cout << endl;
    cout << "Reverse order:\n";
    for(int i = n - 1; i >= 0; i--) {
        cout << *(p + i) << " ";
    }
    return 0;
}
