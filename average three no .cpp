#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    float avg;

    cout << "Enter the value of a: ";
    cin >> a;

    cout << "Enter the value of b: ";
    cin >> b;

    cout << "Enter the value of c: ";
    cin >> c;

    avg = (a + b + c) / 3;

    cout << "Average = " << avg;

    return 0;
}
