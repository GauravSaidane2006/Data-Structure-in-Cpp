#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    int *ptr = arr;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += *(ptr + i);
    }

    cout << "Sum of array elements: " << sum << endl;
    return 0;
}
