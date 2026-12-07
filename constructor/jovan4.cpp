// جوفان رافت
// sec 10
/* constructor */
#include <iostream>
using namespace std;

class Stock {
private:
    string name;
    double previousClosingPrice;
    double currentPrice;

public:
    // Constructor
    void set(string n) {
        name = n;
        previousClosingPrice = 0;
        currentPrice = 0;
    }

    // Setters
    void setPreviousClosingPrice(double price) {
        previousClosingPrice = price;
    }

    void setCurrentPrice(double price) {
        currentPrice = price;
    }

    // Get change percentage
    double getChangePercent() {
        return ((currentPrice - previousClosingPrice) / previousClosingPrice) * 100;
    }

    // Getter for name
    string getName() {
        return name;
    }
};

int main() {
    Stock s;
    
    string name;
    double prevPrice, currPrice;

    cout << "Enter the stock name: ";
    cin >> name;
    s.set(name);

    cout << "Enter the previous closing price: ";
    cin >> prevPrice;
    s.setPreviousClosingPrice(prevPrice);

    cout << "Enter the current price: ";
    cin >> currPrice;
    s.setCurrentPrice(currPrice);

    cout << "Stock: " << s.getName() << endl;
    cout << "Change Percent: " << s.getChangePercent() << "%" << endl;

    return 0;
}