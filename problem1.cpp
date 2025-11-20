#include <iostream>
using namespace std;
void setToHundred(int** p) {
    **p=100;
}
int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int *p=&number;
    setToHundred(&p);
    cout <<"New value: " << *p<<endl;

}