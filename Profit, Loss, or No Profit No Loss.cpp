#include <iostream>
using namespace std;

int main() {
    float cp, sp;
    cout << "Enter cost price and selling price: ";
    cin >> cp >> sp;

    if (sp > cp)
        cout << "Profit of " << sp - cp;
    else if (cp > sp)
        cout << "Loss of " << cp - sp;
    else
        cout << "No Profit No Loss";

    return 0;
}