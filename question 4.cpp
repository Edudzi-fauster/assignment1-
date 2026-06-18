#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;

    cout << "Enter a string: ";
    cin >> str;

    if (str == "hello")
        cout << "Hello!";
    else
        cout << "Goodbye!";

    return 0;
}