#include <iostream>
using namespace std;

int sumArriay(int* arr, int size) {
    int sum = 0;
    int* p = arr;

    for (int i = 0; i < size; i++) {
        sum += *p;
        p++;
    }

    return sum;
}

int main() {
    int n;
    cin >> n;

    int arr[n];

    int* p = arr;
    for (int i = 0; i < n; i++) {
        cin >> *p;
        p++;
    }
    cout << sumArriay(arr, n);
    return 0;
}
