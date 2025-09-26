#include <iostream>
#include <unistd.h>
using namespace std;

int main() {
    int seconds;
    cout << "Enter seconds: ";
    cin >> seconds;

    for (int i = seconds - 1; i >= 0; i--) {
        sleep(1);

        if (i > 0) {
            cout << i << "s remaining" << endl;
        } else {
            cout << " Stopped" << endl;
        }
    }

    return 0;
}