#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    if (size <= 0) {
        *result = 0.0;
        return;
    }

    double sum = 0.0;
    const double* p = arr;

    for (int i = 0; i < size; i++) {
        sum += *p;
        p++;
    }

    *result = sum / size;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    double arr[n];
    double r;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    avg(arr,n, &r);

    cout << "Average = " << r << endl;

    return 0;
}
