#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    int num;
    while (cin >> num && num >= 0) {
        v.push_back(num);
    }
    int even = 0, odd = 0;
    for (int val : v) {
        if (val % 2 == 0) even++;
        else odd++;
    }
    cout << "Even=" << even << "\nOdd=" << odd;
    return 0;
}