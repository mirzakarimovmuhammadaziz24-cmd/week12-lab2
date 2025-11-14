#include <iostream>
using namespace std;

int evenCount(const int* a, int size) {
    int count = 0;
    const int* ptr = a;
    const int* end = a + size;
    while (ptr < end) {
        if (*ptr % 2 == 0) {
            count++;
        }
        ptr++;
    }
    return count;
}

int main() {
    int size;
    cout << "enter the size of array: ";
    cin >> size;

    int arr[size];
    cout << "enter the array elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "Number of even elements: " << evenCount(arr, size) << endl;

    return 0;
}