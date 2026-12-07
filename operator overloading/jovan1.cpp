// جوفان رافت
// sec 10
//operator

#include <iostream>
using namespace std;

class Binary {
private:
    float num;
    bool error =false;

public:
    void set(float number){
        num = number;
    }
    Binary(float number = 0,bool err = false) {
        num = number;
        error = err;
    }

    Binary operator+(Binary binary) {
        return Binary(num + binary.num);
    }

    Binary operator-(Binary binary) {
        return Binary(num - binary.num);
    }

    Binary operator*(Binary binary) {
        return Binary(num * binary.num);
    }

    Binary operator/(Binary binary) {
        if (binary.num == 0){
            return Binary(0,true);
        }
        else{
            return Binary(num / binary.num);
        }
    }

    void display() {
        if (error){
            cout << "Enter a non-zero number";
        }
        else{
            cout << "Value = " << num << endl;
        }
    }
};

int main() {
    Binary binary1, binary2, result;
    float number[2];
    //input
    cout << "Enter the first number: ";
    cin >> number[0];
    
    cout << "Enter the second number: ";
    cin >> number[1];
    
    binary1.set(number[0]);
    binary2.set(number[1]);


    //operator
    result = binary1 + binary2;
    cout << "Addition: ";
    result.display();

    result = binary1 - binary2;
    cout << "Subtraction: ";
    result.display();

    result = binary1 * binary2;
    cout << "Multiplication: ";
    result.display();

    result = binary1 / binary2;
    cout << "Division: ";
    result.display();

    return 0;
}