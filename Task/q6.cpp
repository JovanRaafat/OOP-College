#include <iostream>
using namespace std;

class Shape
{
protected:
    int width;
    int height;

public:
    void setValues(int w, int h)
    {
        width = w;
        height = h;
    }
};

class Rectangle : public Shape
{
public:
    int Area()
    {
        return width * height;
    }
};

class Triangle : public Shape
{
public:
    double Area()
    {
        return (width * height) / 2.0;
    }
};

int main()
{
    Rectangle rectangle;
    Triangle triangle;

    rectangle.setValues(5, 4);
    triangle.setValues(6, 8);

    cout << "rectangle Area = " << rectangle.Area() << endl;
    cout << "triangle Area = " << triangle.Area() << endl;

    return 0;
}