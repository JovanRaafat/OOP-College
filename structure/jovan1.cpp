// جوفان رافت
// sec 10
/* Program to Store and Display Soccer Players' Data and Find the Top Scorer */
#include <iostream>
#include <string>
using namespace std;

struct Players {
    string name;
    int number;
    int points;
};

int main() {
    Players player[5];
    int totalPoints = 0;
    int maxPoints = -1;
    int maxIndex = 0;

    for (int i = 0; i < 5; i++) 
    {
        cout << "Enter details for player " << i + 1 << ":\n";
        
        cout << "Name: ";
        cin >> player[i].name;
        
        cout << "Number: ";
        cin >> player[i].number;
        
        cout << "Points Scored: ";
        cin >> player[i].points;

        totalPoints += player[i].points;
        if (player[i].points > maxPoints) 
        {
            maxPoints = player[i].points;
            maxIndex = i;
        }
        cout << endl;
    }

    for (int i = 0; i < 5; i++) 
    {
        cout << "\n======================================\n";
        cout <<"Number: "<<player[i].number << endl; 
        cout <<"Name  : "<<player[i].name << endl;
        cout <<"Points: "<<player[i].points << endl;
        cout << "======================================\n";
    }

    cout << "\nTotal Points Scored by Players: " << totalPoints << endl;
    cout << "Top Scorer: " << player[maxIndex].name;
    cout << " (Points: " << player[maxIndex].points << ")\n";

    return 0;
}