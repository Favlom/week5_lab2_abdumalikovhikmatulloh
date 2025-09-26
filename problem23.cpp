#include <iostream>
using namespace std;

int main() {
    int n = 0;
    int power = 1;

    while (power * 2 < 30000) {
        power = power * 2;
        n++;
    }

    cout << "Largest n: " << n << endl;
    cout << "2^" << n << " = " << power << endl;
    cout << "2^" << n+1 << " = " << power * 2 << endl;

    return 0;
}