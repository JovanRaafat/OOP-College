// جوفان رافت
// sec 10
/* Enter Marks of 5 Students and Display Percentage */
#include <iostream>
#include <string>
using namespace std;

struct Marks {
    int student_no;
    string name;
    float chem_marks;
    float maths_marks;
    float phy_marks;
};

int main() {
    Marks student[5];

    for (int i = 0; i < 5; i++) 
    {
        cout << "Enter student number: ";
        cin >> student[i].student_no;

        cout << "Enter name: ";
        cin >> student[i].name;

        cout << "Enter Chemistry marks: ";
        cin >> student[i].chem_marks;

        cout << "Enter Mathematics marks: ";
        cin >> student[i].maths_marks;

        cout << "Enter Physics marks: ";
        cin >> student[i].phy_marks;

        cout << endl;
    }

    cout << "\nStudent Percentages:\n";
    for (int i = 0; i < 5; i++) 
    {
        float total = student[i].chem_marks + student[i].maths_marks + student[i].phy_marks;
        float percentage = (total / 300.0) * 100;

        cout << student[i].name << " (" << student[i].student_no << ") - "<< percentage << "%\n";
    }

    return 0;
}
