#include <iostream>
using namespace std;

int main() {
    int a, b;
    int result;

    cout << "Enter value of a: ";
    cin >> a;

    cout << "Enter value of b: ";
    cin >> b;

    result = (a * a) + (2 * a * b) + (b * b);

    cout << "(a + b)^2 = " << result;

    return 0;
}
