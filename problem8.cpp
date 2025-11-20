#include <iostream>
using namespace std;

void reverseArr(int** arr, int size) {
    int* left = *arr;
    int* right = *arr + size - 1;

    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }
}

int main() {
    int n;
    cout<<"Enter the number of elements: "<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }

    int* ptr = arr;
    reverseArr(&ptr, n);
    cout << "Reversed array: ";
    for (int i = 0; i < n; i++) {
        cout << ptr[i] << " ";
    }
    cout << endl;

    return 0;
}
