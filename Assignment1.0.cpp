#include <iostream>
using namespace std;

int main() {
    int num, sum = 0;

    cout << "Enter an integer: ";
    cin >> num;

    while (num >= 0) {
        sum += num;

        cout << "Enter an integer: ";
        cin >> num;
    }

    cout << "Sum of all positive numbers entered: " << sum << endl;

    return 0;
}
