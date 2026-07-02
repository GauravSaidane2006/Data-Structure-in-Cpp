#include <iostream>
using namespace std;

int sumN(int n) {
    return n * (n + 1) / 2;
}

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;
    cout << "Sum of first " << n << " natural numbers: " << sumN(n) << endl;
    return 0;
}
