#include <iostream>
using namespace std;

int main() {
    float basic, hra, da, otherAllowances, grossSalary;

    cout << "Enter Basic Salary: ";
    cin >> basic;

    cout << "Enter HRA: ";
    cin >> hra;

    cout << "Enter DA: ";
    cin >> da;

    cout << "Enter Other Allowances: ";
    cin >> otherAllowances;

    grossSalary = basic + hra + da + otherAllowances;

    cout << "Gross Salary = " << grossSalary;

    return 0;
}
