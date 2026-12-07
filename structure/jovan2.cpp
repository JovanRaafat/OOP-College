// جوفان رافت
// sec 10
/* Create a Date Structure and Add 45 Days to the Current Date */
#include <iostream>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

int daysInMonth(int month, int year) {
    if (month == 2)
    {
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
            return 29;
        else
            return 28;
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11)
        return 30;
    else
        return 31;
}

int main() {
    Date current;

    cout << "Enter current date (day month year): ";
    cin >> current.day >> current.month >> current.year;

    int addDays = 45;
    current.day += addDays;

    while (current.day > daysInMonth(current.month, current.year))
    {
        current.day -= daysInMonth(current.month, current.year);
        current.month++;

        if (current.month > 12) 
        {
            current.month = 1;
            current.year++;
        }
    }

    cout << "\nFinal date after adding 45 days: ";
    cout << current.day << "/" << current.month << "/" << current.year << endl;

    return 0;
}