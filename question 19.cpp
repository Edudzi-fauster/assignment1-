#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int binaryToDecimal(long long binary) {
    int decimal = 0, i = 0, rem;

    while (binary != 0) {
        rem = binary % 10;
        decimal += rem * pow(2, i);
        binary /= 10;
        i++;
    }

    return decimal;
}

int main() {
    long long binary;

    cout << "Enter binary number: ";
    cin >> binary;

    int decimal = binaryToDecimal(binary);

    cout << "Decimal = " << decimal << endl;
    cout << "Octal = " << oct << decimal << endl;
    cout << "Hexadecimal = " << hex << uppercase << decimal << endl;

    return 0;
}