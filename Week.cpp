#include <iostream>
using namespace std;

int main()
{
    int day;

    cout << "Enter number of day (1-7): ";
    cin >> day;

    switch(day)
    {

            cout << "Monday";
            break;

            cout << "Tuesday";
            break;

             cout << "Wednesday";
            break;


            cout << "Thursday";
            break;


            cout << "Friday";
            break;


            cout << "Saturday";
            break;


            cout << "Sunday";
            break;

        default:
            cout << "Invalid day number";
    }

    return 0;
}
