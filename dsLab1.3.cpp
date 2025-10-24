#include <iostream>
using namespace std;
int main() {
    float marks[6], sum = 0, average;
    cout << "Enter marks of 6 subjects: ";
    for (int i = 0; i < 6; i++) {
        cin >> marks[i];
        sum += marks[i];
    }
    average = sum / 6;
    cout << "Average Marks: " << average << endl;
    if (average > 90)
        cout << "Grade: A+";
    else if (average > 80)
        cout << "Grade: A";
    else if (average > 70)
        cout << "Grade: B";
    else if (average > 60)
        cout << "Grade: C";
    else if (average > 50)
        cout << "Grade: D";
    else
        cout << "Grade: F";
    return 0;
}

