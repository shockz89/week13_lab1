#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* pa = a;
    const int* pb = b;
    int* pout = out;

    const int* aEnd = a + n;
    const int* bEnd = b + m;


    while (pa < aEnd && pb < bEnd) {
        if (*pa < *pb) {
            *pout = *pa;
            pa++;
        } else {
            *pout = *pb;
            pb++;
        }
        pout++;
    }


    while (pa < aEnd) {
        *pout = *pa;
        pa++;
        pout++;
    }


    while (pb < bEnd) {
        *pout = *pb;
        pb++;
        pout++;
    }
}

int main() {
    int n;
    cout << "Enter number of elements in ArrayA: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int m;
    cout << "Enter number of elements in ArrayB: ";
    cin >> m;
    int arr2[m];
    for (int i = 0; i < m; i++) {
        cin >> arr2[i];
    }
    int out[n+m];
    mergeSorted(arr, n, arr2, m, out);

    cout << "Merged array: ";
    for (int i = 0; i < n + m; i++) {
        cout << out[i] << " ";
    }
    cout << endl;

    return 0;
}
