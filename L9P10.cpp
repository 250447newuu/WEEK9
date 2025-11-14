#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> mat(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];
    int sum = 0;
    for (int i = 0; i < n; i++) sum += mat[i][i];
    int sum2 = 0;
    for (int i = 0; i < n; i++) sum2 += mat[i][n - 1 - i];
    if (sum != sum2) {
        cout << "Not Magic Square";
        return 0;
    }
    for (int i = 0; i < n; i++) {
        int rowSum = 0;
        for (int j = 0; j < n; j++) rowSum += mat[i][j];
        if (rowSum != sum) {
            cout << "Not Magic Square";
            return 0;
        }
    }
    for (int j = 0; j < n; j++) {
        int colSum = 0;
        for (int i = 0; i < n; i++) colSum += mat[i][j];
        if (colSum != sum) {
            cout << "Not Magic Square";
            return 0;
        }
    }
    cout << "Magic Square";
    return 0;
}