/*Ch 20 - HW 1: Recursive Conversion
The sign function uses recursion instead of a while loop.*/

#include <iostream>

using namespace std;

void sign(int n);

int main()
{
    int num;

    cout << "Enter an integer value and I will display a sign: ";
    cin >> num;

    sign(num);

    return 0;
}

void sign(int n) {
    if (n > 0) {
        cout << "No Parking.\n";
        sign(n - 1);
    }
}