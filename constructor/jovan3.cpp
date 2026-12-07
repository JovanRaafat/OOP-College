// جوفان رافت
// sec 10
/* constructor */
#include <iostream>
using namespace std;

class Sum {
private:
    int a, b;

public:
    // Constructor
    void sum(int x, int y) {
        a = x;
        b = y;
    }

    int getResult() {
        return a + b;
    }
};

int main() {
    Sum s;
    int num1, num2;

    cout <<"Enter two numbers :";
    cin >> num1 >> num2;

    s.sum(num1,num2);

    cout << "The sum of the two numbers :" << s.getResult();

    return 0;
}