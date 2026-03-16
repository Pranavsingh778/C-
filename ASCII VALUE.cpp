#include <iostream>
using namespace std;

int main() {
    char ch;
    int ascii;

    cout << "Enter a character: ";
    cin >> ch;

    ascii = (int)ch;

    cout << "Character = " << ch << endl;
    cout << "ASCII value = " << ascii << endl;

    return 0;
}
