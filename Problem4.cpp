#include <iostream>
using namespace std;
void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
    for (int i = 0; i < size; i++) {
        sum[i] = arr1[i] + arr2[i];
    }
}
int main() {
    int size;
    cout << "Enter size of arrays: ";
    cin >> size;
    double arr1[size];
    double arr2[size];
    double sum[size];
    cout << "Enter elements of array1: ";
    for (int i = 0; i < size; i++) {
        cin >> arr1[i];
    }
    cout << "Enter elements of array2: ";
    for (int i = 0; i < size; i++) {
        cin >> arr2[i];
    }
    sumArrays(arr1, arr2, sum, size);
    cout << "Sum array: ";
    for (int i = 0; i < size; i++) {
        cout << sum[i] << " ";
    }
    cout << endl;
    return 0;
}