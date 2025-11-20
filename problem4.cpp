#include <iostream>
using namespace std;
void fixNeg(int *arr, int size) {
    int *ptr=arr;
    while(ptr<arr+size) {
        if(*ptr<0) {
            *ptr=0;
        }
        ptr++;
    }
}
int main() {
    int a;
    cout<<"Enter number of elements: ";
    cin>>a;
    int arr[a];
    for(int i=0;i<a;i++) {
        cin>>arr[i];
    }
    fixNeg(arr,a);
    for(int i=0;i<a;i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}