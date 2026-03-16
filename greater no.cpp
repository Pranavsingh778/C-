#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    if (a > b) {
        cout << "Greater number is: " << a;
    } else {
        cout << "Greater number is: " << b;
    }

    return 0;
}
