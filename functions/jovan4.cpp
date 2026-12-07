// جوفان رافت 
// sec 10
/* Write a program that use overload function
Area, to compute area of circle, rectangle and
square .*/
#include <iostream>
using namespace std;
double area_circle(double radius) {
    return 3.14 * radius * radius;
}
double area_rectangle(double length, double width) {
    return length * width;
}
double area_square(double side) {
    return side * side;
}
int main() {
    double r, l, w, s;
    cout << "Enter radius of the circle: ";
    cin >> r;
    cout << "Area of circle = " << area_circle(r) << endl;
    cout << "Enter length and width of the rectangle: ";
    cin >> l >> w;
    cout << "Area of rectangle = " << area_rectangle(l, w) << endl;
    cout << "Enter side of the square: ";
    cin >> s;
    cout << "Area of square = " << area_square(s) << endl;
    return 0;
}