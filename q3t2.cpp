
#include <iostream>
using namespace std;

int main() {

    int n, m, r, c;

    cout << "Enter number of students: ";
    cin >> n;

    cout << "Enter number of subjects: ";
    cin >> m;

    int **arr = new int*[n];

    for (int i = 0; i < n; i++) {
        arr[i] = new int[m];
    }

    cout << "Enter marks: " << endl;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "Enter new number of students: ";
    cin >> r;

    cout << "Enter new number of subjects: ";
    cin >> c;

    int **arr2 = new int*[r];

    for (int i = 0; i < r; i++) {
        arr2[i] = new int[c];
    }

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {

            if (i < n && j < m) {
                arr2[i][j] = arr[i][j];
            }
            else {
                cout << "Enter marks for student "
                     << i + 1 << " subject " << j + 1 << ": ";

                cin >> arr2[i][j];
            }
        }
    }

    for (int i = 0; i < n; i++) {
        delete[] arr[i];
    }

    delete[] arr;

    cout << "Updated marks: " << endl;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cout << arr2[i][j] << "\t";
        }

        cout << endl;
    }

    for (int i = 0; i < r; i++) {
        delete[] arr2[i];
    }

    delete[] arr2;

    return 0;
}
