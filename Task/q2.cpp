#include <iostream>
using namespace std;

class Circle
{
private:
    double radius;

public:
    Circle()
    {
        radius = 0.0;
    }

    Circle(double r)
    {
        radius = r;
    }

    double getArea()
    {
        return 3.14 * radius * radius;
    }

    double getDiameter()
    {
        return 2 * radius;
    }

    double getCircumference()
    {
        return 2 * 3.14159 * radius;
    }
};

int main()
{
    Circle c1;
    cout << "Circle 1:" << endl;
    cout << "Area = " << c1.getArea() << endl;
    cout << "Diameter = " << c1.getDiameter() << endl;
    cout << "Circumference = " << c1.getCircumference() << endl;
    cout << endl;


    double r; 
    cout << "enter the radius : ";
    cin >> r; 
    Circle c2(r);
    cout << "Circle 2:" << endl;
    cout << "Area = " << c2.getArea() << endl;
    cout << "Diameter = " << c2.getDiameter() << endl;
    cout << "Circumference = " << c2.getCircumference() << endl;

    return 0;
}