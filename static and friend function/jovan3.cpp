// جوفان رافت
// sec 10
#include <iostream>
using namespace std;

class DivSales {
private:
    float first_half;
    float second_half;
    static float total_sales;

public:
    void setSales(float f, float s) {
        first_half = f;
        second_half = s;

        total_sales += (f + s);
    }

    void display(int i) {
        cout << "Division " << i + 1 << endl;
        cout << "First Half  = " << first_half << endl;
        cout << "Second Half = " << second_half << endl;
        cout << "----------------------" << endl;
    }

    static void showTotal() {
        cout << "Total Corporate Sales = " << total_sales << endl;
    }
};

float DivSales::total_sales = 0;

int main() {
    DivSales divisions[3];

    for (int i = 0; i < 3; i++) {
        float f, s;

        cout << "Enter sales for Division " << i + 1 << endl;

        cout << "Enter First Half: ";
        cin >> f;

        cout << "Enter Second Half: ";
        cin >> s;

        divisions[i].setSales(f, s);
    }

    cout << "\n===== Sales Table =====\n";

    for (int i = 0; i < 3; i++) {
        divisions[i].display(i);
    }

    DivSales::showTotal();

    return 0;
}