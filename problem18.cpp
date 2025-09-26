#include <iostream>
using namespace std;

int main() {
    long binary;
    cout << "Enter a binary number: ";
    cin >> binary;

    int decimal = 0;
    int base = 1;
    long temp = binary;

    while (temp > 0) {
        int lastDigit = temp % 10;
        decimal = decimal + lastDigit * base;
        base = base * 2;
        temp = temp / 10;
    }

    cout << "The decimal number is " << decimal << endl;

    return 0;
}