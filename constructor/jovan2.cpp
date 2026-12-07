// جوفان رافت
// sec 10
/* Information hiding & Encapsulation */
#include <iostream>
using namespace std;

class Rectangle {
private:

    double width;
    double height;

public:
    // Parameter Constructor 
    void set(double w, double h) {
        width = w;
        height = h;
    }

    // Setters
    void setWidth(double w) {
        width = w;
    }

    void setHeight(double h) {
        height = h;
    }

    // Getters
    double getWidth() {
        return width;
    }

    double getHeight() {
        return height;
    }

    // Calculate area
    double getArea() {
        return width * height;
    }
};

int main() {

    Rectangle r[2];
    
    for (int i = 0; i < 2; i++)
    {
        double w,h;
        
        r[i].set(0,0);
        cout << "Enter the length and width of Rectangle " << i+1 << endl;  
        cout << "Enter width :";
        cin >> w ;
        
        cout << "Enter heigth :";
        cin >> h ;
        cout << endl;
        r[i].setWidth(w);
        r[i].setHeight(h);
        
    }
    
    for (int i = 0; i < 2; i++)
    {
        cout << "Rectangle " << i+1 << endl;
        cout << "Width = " << r[i].getWidth() << endl;
        cout << "Height = " << r[i].getHeight() << endl;
        cout << "Area = " << r[i].getArea() << "\n\n";
    }

    return 0;
}