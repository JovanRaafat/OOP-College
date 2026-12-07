#include <iostream>
using namespace std;

class Complex
{
private:
    float real;
    float img;

public:
    Complex(float r = 0, float i = 0)
    {
        real = r;
        img = i;
    }

    void set(float real,float img)
    {
        this -> real = real;
        this -> img = img;
    }

    float getReal()
    {
        return real;
    }

    float getImg()
    {
        return img;
    }

    Complex operator+(Complex c)
    {
        Complex x(real + c.real, img + c.img);
        return x;
    }

    Complex operator-(Complex c)
    {
        Complex x(real - c.real, img - c.img);
        return x;
    }

    bool operator>(Complex c)
    {
        float mag1 = (real * real) + (img * img);
        float mag2 = (c.real * c.real) + (c.img * c.img);

        return mag1 > mag2;
    }
    bool operator<(Complex c)
    {
        float mag1 = (real * real) + (img * img);
        float mag2 = (c.real * c.real) + (c.img * c.img);

        return mag1 < mag2;
    }
    bool operator<=(Complex c)
    {
        float mag1 = (real * real) + (img * img);
        float mag2 = (c.real * c.real) + (c.img * c.img);

        return mag1 <= mag2;
    }
    bool operator>=(Complex c)
    {
        float mag1 = (real * real) + (img * img);
        float mag2 = (c.real * c.real) + (c.img * c.img);

        return mag1 >= mag2;
    }

    bool operator==(Complex c)
    {
        return (real == c.real && img == c.img);
    }

    void display()
    {
        cout <<"real : "<< real<< endl;
        cout <<"img : "<<img <<  endl;
    }
};

int main()
{
    Complex c1(4, 9);
    Complex c2(2, 8);

    Complex sum = c1 + c2;
    Complex sub = c1 - c2;

    cout << "First Complex Number :\n";
    c1.display();

    cout << "Second Complex Number :\n";
    c2.display();

    cout << "Addition Result :\n";
    sum.display();

    cout << "Subtraction Result :\n";
    sub.display();

    if (c1 > c2)
        cout << "C1 is greater than C2\n";
    else
        cout << "C1 is not greater than C2\n";

    if (c1 == c2)
        cout << "C1 is equal to C2\n";
    else
        cout << "C1 is not equal to C2\n";

    return 0;
}