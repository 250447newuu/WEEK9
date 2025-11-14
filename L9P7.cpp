#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];
    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (v[i] > v[maxIndex]) maxIndex = i;
    }
    cout << "Index=" << maxIndex;
    return 0;
}