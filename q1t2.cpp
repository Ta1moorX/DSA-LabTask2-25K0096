
#include <iostream>
using namespace std;

int main() {

    int marks[10];
    int sum = 0;
    int high, low;
    int count = 0;
    float avg;

    cout << "Enter marks of 10 students: " << endl;

    for (int i = 0; i < 10; i++) {
        cin >> marks[i];
        sum = sum + marks[i];
    }

    high = marks[0];
    low = marks[0];

    avg = sum / 10.0;

    cout << "All marks: " << endl;

    for (int i = 0; i < 10; i++) {

        cout << marks[i] << " ";

        if (marks[i] > high) {
            high = marks[i];
        }

        if (marks[i] < low) {
            low = marks[i];
        }

        if (marks[i] > avg) {
            count++;
        }
    }

    cout << endl;

    cout << "Average: " << avg << endl;
    cout << "Students above average: " << count << endl;
    cout << "Highest marks: " << high << endl;
    cout << "Lowest marks: " << low << endl;

    return 0;
}
