#include <iostream>
using namespace std;

class Square;
class Rectangle
{
private:
    int width;
    int height;

public:
    Rectangle(int w, int h)
    {
        width = w;
        height = h;
    }

    int area()
    {
        return width * height;
    }

    friend int operator+(Square s, Rectangle r);

    friend void largest(Square s, Rectangle r);
};

class Square
{
private:
    int side;

public:
    Square(int s)
    {
        side = s;
    }

    int area()
    {
        return side * side;
    }

    friend int operator+(Square s, Rectangle r);
    friend void largest(Square s, Rectangle r);
};

int operator+(Square s, Rectangle r)
{
    return s.area() + r.area();
}

void largest(Square s, Rectangle r)
{
    if (s.area() > r.area())
    {
        cout << "Square has the largest area.\n";
        cout << "Square Area = " << s.area() << endl;
    }
    else if (r.area() > s.area())
    {
        cout << "Rectangle has the largest area.\n";
        cout << "Rectangle Area = " << r.area() << endl;
    }
    else
    {
        cout << "Both areas are equal.\n";
    }
}

int main()
{
    Rectangle r(5, 4);
    Square s(6);

    int totalArea = s + r;

    cout << "Rectangle Area = " << r.area() << endl;
    cout << "Square Area = " << s.area() << endl;

    cout << "Sum of Areas = " << totalArea << endl;

    cout << endl;
    largest(s, r);

    return 0;
}