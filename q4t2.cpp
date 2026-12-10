
#include <iostream>
using namespace std;

class SafeArray {

    int *arr;
    int size;

public:

    SafeArray(int s) {

        size = s;
        arr = new int[size];

        for (int i = 0; i < size; i++) {
            arr[i] = 0;
        }
    }

    void insert(int index, int value) {

        if (index >= 0 && index < size) {
            arr[index] = value;
            cout << "Value inserted" << endl;
        }
        else {
            cout << "Invalid index" << endl;
        }
    }

    void retrieve(int index) {

        if (index >= 0 && index < size) {
            cout << "Value: " << arr[index] << endl;
        }
        else {
            cout << "Invalid index" << endl;
        }
    }

    ~SafeArray() {
        delete[] arr;
    }
};

int main() {

    SafeArray a(5);

    int index, value;

    cout << "Enter index for insertion: ";
    cin >> index;

    cout << "Enter value: ";
    cin >> value;

    a.insert(index, value);

    cout << "Enter index for retrieval: ";
    cin >> index;

    a.retrieve(index);

    return 0;
}
