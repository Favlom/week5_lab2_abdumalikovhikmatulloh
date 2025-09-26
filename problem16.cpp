#include <iostream>
using namespace std;

int main() {

    double rent;
    cout << "Enter Rent:";
    cin >> rent;
    double total = 0.0;

    cout << "Year 1 rent: $" << rent << endl;
    total = total + rent * 12;

    rent = rent * 1.03;
    cout << "Year 2 rent: $" << rent << endl;
    total = total + rent * 12;

    rent = rent * 1.03;
    cout << "Year 3 rent: $" << rent << endl;
    total = total + rent * 12;

    rent = rent * 1.03;
    cout << "Year 4 rent: $" << rent << endl;
    total = total + rent * 12;

    rent = rent * 1.03;
    cout << "Year 5 rent: $" << rent << endl;
    total = total + rent * 12;

    cout << "Total for 5 years: $" << total << endl;

    return 0;
}