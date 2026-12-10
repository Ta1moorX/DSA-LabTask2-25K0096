
#include <iostream>
using namespace std;

int main() {

    int n;

    cout << "Enter number of classes: ";
    cin >> n;

    int **arr = new int*[n];
    int *size = new int[n];

    for (int i = 0; i < n; i++) {

        cout << "Enter students in class " << i + 1 << ": ";
        cin >> size[i];

        arr[i] = new int[size[i]];
    }

    for (int i = 0; i < n; i++) {

        cout << "Enter marks for class " << i + 1 << ": ";

        for (int j = 0; j < size[i]; j++) {
            cin >> arr[i][j];
        }
    }

    for (int i = 0; i < n; i++) {

        int sum = 0;

        cout << "Class " << i + 1 << " marks: ";

        for (int j = 0; j < size[i]; j++) {

            cout << arr[i][j] << " ";

            sum = sum + arr[i][j];
        }

        float avg = (float)sum / size[i];

        cout << endl;
        cout << "Average: " << avg << endl;
    }

    for (int i = 0; i < n; i++) {
        delete[] arr[i];
    }

    delete[] arr;
    delete[] size;

    return 0;
}
