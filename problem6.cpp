#include <iostream>
#include <string>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "null\n";
    } else {
        cout << *p << "\n";
    }
}

int main() {
    cout << "Enter values :\n";

    string input;
    while (cin >> input) {
        int value;
        int* ptr = nullptr;

        if (input == "n" || input == "N") {
            ptr = nullptr;
        } else {
            value = stoi(input);
            ptr = &value;
        }

        printIfValid(ptr);
    }

    return 0;
}
