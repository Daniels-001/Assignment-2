#include <iostream>
using namespace std;

int main() {
    int num, largest;

    cout << "Enter a number (0 to stop): ";
    cin >> num;

    if (num == 0) {
        cout << "No numbers were entered." << endl;
        return 0;
    }

    largest = num;

    while (num != 0) {
        if (num > largest) {
            largest = num;
        }

        cout << "Enter a number (0 to stop): ";
        cin >> num;
    }

    cout << "Largest number entered: " << largest << endl;

    return 0;
}
