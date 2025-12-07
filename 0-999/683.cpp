#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int matrix[n + 1][m + 1];
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> matrix[i][j];
        }
    }

    int partial_sum[n + 1][m + 1];
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            partial_sum[i][j] = 0;
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            partial_sum[i][j] = matrix[i][j] + partial_sum[i - 1][j] + partial_sum[i][j - 1] - partial_sum[i - 1][j - 1];
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cout << partial_sum[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}