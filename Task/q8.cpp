#include <iostream>
using namespace std;

class Animal
{
protected:
    int weight;

public:
    Animal()
    {
        weight = 100;
    }

    int getWeight()
    {
        return weight;
    }
};

class Tiger : virtual public Animal
{
};

class Lion : virtual public Animal
{
};

class Liger : public Tiger, public Lion
{
};

int main()
{
    Liger l;

    cout << "Weight = " << l.getWeight() << endl;

    return 0;
}