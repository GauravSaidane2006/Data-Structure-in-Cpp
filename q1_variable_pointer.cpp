#include <iostream>
using namespace std;

int main() {
    int var = 10;
    int *ptr = &var;

    cout << "Value of the variable: " << var << endl;
    cout << "Address of the variable: " << &var << endl;
    cout << "Value using a pointer: " << *ptr << endl;

    return 0;
}
