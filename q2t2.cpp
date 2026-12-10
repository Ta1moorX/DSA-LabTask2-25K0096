
#include <iostream>
using namespace std;

int main() {

    int n, m;

    cout << "Enter initial number of products: ";
    cin >> n;

    int *arr = new int[n];

    cout << "Enter product prices: " << endl;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter new number of products: ";
    cin >> m;

    int *arr2 = new int[m];

    for (int i = 0; i < n && i < m; i++) {
        arr2[i] = arr[i];
    }

    for (int i = n; i < m; i++) {
        cout << "Enter price of new product: ";
        cin >> arr2[i];
    }

    delete[] arr;

    arr = arr2;

    cout << "Updated product prices: " << endl;

    for (int i = 0; i < m; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    delete[] arr;

    return 0;
}
