#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> v1(n), v2(n), result(n);
    for (int i = 0; i < n; i++) cin >> v1[i];
    for (int i = 0; i < n; i++) cin >> v2[i];
    for (int i = 0; i < n; i++) result[i] = v1[i] + v2[i];
    for (int val : result) cout << val << " ";
    return 0;
}