#include <iostream>
#include "vector"
using namespace std;
int singleNum(vector<int>& vec) {
    int result = 0;
    for (int i = 0; i < vec.size(); i++) {
        result ^= vec[i];
    }
    return result;
}
int main() {
    vector<int> v;
    int t;
    cout << "Enter numbers (enter -1 to stop): " << endl;
    while (cin >> t) {
        if (t == -1) break;
        v.push_back(t);
    }
    cout << "Single number: " << singleNum(v) << endl;
    return 0;
}