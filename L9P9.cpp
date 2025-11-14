#include <iostream>
#include <vector>
using namespace std;
int main() {
    int r, c;
    cin >> r >> c;
    vector<vector<int>> m1(r, vector<int>(c)), m2(r, vector<int>(c)), sum(r, vector<int>(c));
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> m1[i][j];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> m2[i][j];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            sum[i][j] = m1[i][j] + m2[i][j];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            cout << sum[i][j] << " ";
        cout << endl;
    }
    return 0;
}