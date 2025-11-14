#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];
    for (int i = 1; i < n; i++) {
        if (v[i] < v[i - 1]) {
            cout << "Not Sorted";
            return 0;
        }
    }
    cout << "Sorted";
    return 0;
}