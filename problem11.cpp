#include <iostream>
using namespace std;

int main() {
    int number;
    int positive = 0;
    int negative = 0;
    int total = 0;

    cout << "Enter an integer, the input ends if it is 0: ";

    cin >> number;

    while (number != 0) {
        if (number > 0) {
            positive++;
        } else if (number < 0) {
            negative++;
        }
        total += number;
        cin >> number;
    }

    int totalCount = positive + negative;
    double average = 0.0;

    if (totalCount > 0) {
        average = static_cast<double>(total) / totalCount;
    }

    cout << "The number of positives is " << positive << endl;
    cout << "The number of negatives is " << negative << endl;
    cout << "The total is " << total << endl;
    cout << "The average is " << average << endl;

    return 0;
}