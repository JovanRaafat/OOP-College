//جوفان رافت 
// sec 10
/* Exercise (3) */
#include <iostream>
using namespace std;

class House {
public:
    int number;
    string city;
    string street;
    double price;

    double propertyTax(double rate) {
        return price * rate;
    }
    void print(double tax) {
        cout << "==========house==========\n";
        cout << "Number: " << number << endl;
        cout << "City: " << city << endl;
        cout << "Street: " << street << endl;
        cout << "Price: " << price << endl;
        cout << "Property Tax: " << tax << endl;
        cout << "=========================\n";
    }
};

int main() {

    House h; // h is house 
    h.number = 2020;
    h.street = "Main";
    h.city = "San Diego";
    h.price = 200000;

    double tax1 = h.propertyTax(0.05);
    h.print(tax1);

    // pointer 
    House *h_ptr = &h;

    h_ptr->number = 1540;
    h_ptr->street = "Tula";
    h_ptr->city = "Portland";
    h_ptr->price = 153000;

    double tax2 = h_ptr->propertyTax(0.08);
    h_ptr->print(tax2);

    return 0;
}