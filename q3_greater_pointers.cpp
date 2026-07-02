#include <iostream>
using namespace std;

int greaterNum(int *a, int *b) {
    return (*a > *b) ? *a : *b;
}

int main() {
    int x = 15, y = 8;
    cout << "Greater number: " << greaterNum(&x, &y) << endl;
    return 0;
}
