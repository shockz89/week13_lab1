#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    if (size <= 0) return nullptr;

    int* maxPtr = arr;
    int* ptr = arr + 1;

    for (int i = 1; i < size; i++) {
        if (*ptr > *maxPtr) {
            maxPtr = ptr;
        }
        ptr++;
    }

    return maxPtr;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int* maxPtr = findMax(arr, n);

    if (maxPtr != nullptr) {
        cout << "Maximum value in array = " << *maxPtr << endl;
    } else {
        cout << "Array is empty." << endl;
    }

    return 0;
}
