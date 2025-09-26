#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    int n = number;
    int factor = 2;

    cout << "Factors: ";

    while (n > 1) {
        if (n % factor == 0) {
            cout << factor;
            n = n / factor;
            if (n > 1) {
                cout << ", ";
            }
        } else {
            factor++;
        }
    }

    cout << endl;

    return 0;
}