#include <iostream>
using namespace std;

void checkChar(char ch) {
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        cout << ch << " is an alphabet." << endl;
    else if (ch >= '0' && ch <= '9')
        cout << ch << " is a digit." << endl;
    else
        cout << ch << " is a special character." << endl;
}

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    checkChar(ch);
    return 0;
}
