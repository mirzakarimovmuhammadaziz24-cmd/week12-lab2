#include <iostream>
using namespace std;

bool is_in(const int* arr1, const int* arr2, int size1, int size2) {
    const int *p1 = arr1;
    const int *p2 = arr2;
    for (int i = 0; i < size1; i++) {
        bool found = false;
        p2 = arr2;
        for (int j = 0; j < size2; j++) {
            if (*p1 == *p2) {
                found = true;
                break;
            }
            p2++;
        }
        if (!found) {
            return false;
        }
        p1++;
    }
    return true;
}

int main() {
    int size1, size2;
    cout << "Enter size of array1: ";
    cin >> size1;
    int arr1[size1];
    cout << "Enter elements of array1: ";
    for (int i = 0; i < size1; i++) {
        cin >> arr1[i];
    }
    cout << "Enter size of array2: ";
    cin >> size2;
    int arr2[size2];
    cout << "Enter elements of array2: ";
    for (int i = 0; i < size2; i++) {
        cin >> arr2[i];
    }
    if (is_in(arr1, arr2, size1, size2)) {
        cout << "All elements of array1 are present in array2" << endl;
    } else {
        cout << "Not all elements of array1 are present in array2" << endl;
    }
    return 0;
}