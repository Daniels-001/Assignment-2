#include <iostream>
using namespace std;

int main() {
    char ch;
    int vowelCount = 0;

    cout << "Enter characters (type 'q' to stop): " << endl;

    while (cin >> ch) {
        if (ch == 'q') {
            break;
        }

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowelCount++;
        }
    }

    cout << "Number of vowels entered: " << vowelCount << endl;

    return 0;
}
