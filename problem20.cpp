#include <iostream>
using namespace std;

int main() {
    double pi = 0;
    int sign = 1;

    for (int i = 1; i <= 100000; i++) {
        pi += sign * (1.0 / (2 * i - 1));
        sign = -sign;

        if (i % 10000 == 0) {
            cout << "i=" << i << " Pi=" << 4 * pi << endl;
        }
    }

    return 0;
}
