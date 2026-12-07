// جوفان رافت
// sec 10
#include <iostream>
using namespace std;

class Rect;
class Square {
private:
    int side;

public:
    Square(int s = 0) {
        side = s;
    }

    int area() {
        return side * side;
    }

    friend int operator+(Square square, Rect rect);
};

class Rect {
private:
    int length, width;

public:
    Rect(int l = 0, int w = 0) {
        length = l;
        width = w;
    }

    int area() {
        return length * width;
    }
    friend int operator+(Square square, Rect rect);

};

int operator+(Square square, Rect rect) {
    return square.area() + rect.area();
}

int main() {
    float s,w,l;

    cout <<"====square====\n";  
    cout << "Enter a side : ";
    cin >> s;
    cout <<"==rectangular==\n";
    cout <<"Enter a length : ";
    cin >> l;
    cout << "Enter a width : ";
    cin >> w;

    Square square(s);
    Rect rect(l, w);
    
    cout << "Sum of Areas = " << square + rect << endl;

    return 0;
}