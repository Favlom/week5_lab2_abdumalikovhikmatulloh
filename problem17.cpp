#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;
    int sum = 0;
    int n = number;

    if (n < 0) {
        n = -n;
    }

    while (n > 0) {
        sum = sum + (n % 10);
        n = n / 10;
    }

    cout << "The sum of digits is " << sum << endl;

    return 0;
}