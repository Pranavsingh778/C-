#include <iostream>
using namespace std;

int main() {
    float m1, m2, m3, total, percentage;

    cout << "Enter marks of three subjects: ";
    cin >> m1 >> m2 >> m3;

    total = m1 + m2 + m3;
    percentage = (total / 300) * 100;

    cout << "Total Marks = " << total << endl;
    cout << "Percentage = " << percentage << "%" << endl;

    return 0;
}
