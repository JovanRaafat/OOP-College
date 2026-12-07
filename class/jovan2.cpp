//جوفان رافت 
// sec 10
/* Exercise (4) */
#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int id;
    int degrees[3];
    int total_degrees;

        void compute_total_degrees() {
        total_degrees = degrees[0] + degrees[1] + degrees[2];
    }

    void initialize(string n, int id_input, int d1, int d2, int d3) {
        name = n;
        id = id_input;
        degrees[0] = d1;
        degrees[1] = d2;
        degrees[2] = d3;
        compute_total_degrees();
    }
};

int main() {

    int num; // num is number of students
    cout << "Enter number of students: ";
    cin >> num;
    Student stu[num];
    Student *stu_ptr = stu;

    for (int i = 0; i < num; i++) {

        string name;
        int id, d1, d2, d3; //d is deree

        cout << "Enter name: ";
        cin >> name;

        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter 3 degrees: ";
        cin >> d1 >> d2 >> d3;

        (stu_ptr+i)->initialize(name, id, d1, d2, d3);
    }

    for (int i = 0; i < num; i++) {
        cout << "\n====Student data id " <<(stu_ptr+i)->id<<"====\n";

        cout << "Name: " << (stu_ptr+i)->name << endl;
        cout << "Total Degrees: " << (stu_ptr+i)->total_degrees << "\n\n\n";
    }


    return 0;
}