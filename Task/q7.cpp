#include <iostream>
using namespace std;

class Telephone
{
protected:
    string phonetype;

public:
    void Ring()
    {
        cout << "Ringing the " << phonetype << " phone." << endl;
    }
};

class ElectronicPhone : public Telephone
{
public:
    ElectronicPhone()
    {
        phonetype = "Digital";
    }
};

int main()
{
    ElectronicPhone phone;

    phone.Ring();

    return 0;
}