// جوفان رافت
// sec 10
#include <iostream>
using namespace std;

class Rect; // Forward declaration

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

    friend void largest(Square s, Rect r);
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

    friend void largest(Square s, Rect r);
};

void largest(Square s, Rect r) {
    if (s.area() > r.area()) {
        cout << "Largest Area is Square = " << s.area() << endl;
    }
    else if (r.area() > s.area()) {
        cout << "Largest Area is Rectangle = " << r.area() << endl;
    }
    else {
        cout << "Both areas are equal = " << s.area() << endl;
    }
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
    
    largest(square, rect);

    return 0;
}