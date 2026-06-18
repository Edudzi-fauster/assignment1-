#include <iostream>
using namespace std;

int main() {
    float a, b;

    cin >> a >> b;

    float largest = (a > b) ? a : b;

    cout << "Largest = " << largest;

    return 0;
}