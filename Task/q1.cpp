#include <iostream>
using namespace std;

class Rectangle
{
private:
    int width;
    int height;

public:
    Rectangle()
    {
        width = 1;
        height = 1;
    }
    Rectangle(int w, int h)
    {
        width = w;
        height = h;
    }
    int getArea()
    {
        return width * height;
    }
};

int main()
{
    Rectangle r1;
    cout << "Area Rectangle 1: " << r1.getArea() << endl;
    int w, h;
    cout << "Enter the width : ";
    cin >> w;
    cout << "Enter the height : ";
    cin >> h;
    Rectangle r2(w, h);
    cout << "Area Rectangle 2: " << r2.getArea() << endl;
    return 0;
}