#include <iostream>
using namespace std;

int main() {
    int var = 20;
    int *ptr = &var;

    cout << "Before modification: " << var << endl;
    *ptr = 50;
    cout << "After modification:  " << var << endl;

    return 0;
}
