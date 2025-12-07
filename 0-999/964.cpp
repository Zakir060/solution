#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;
int main(){
 int n, m;
    cin >> n >> m;

    vector<vector<int>> mi(n, vector<int> (m, 0));
    for(int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        --a, --b;
        mi[a][i] = 1;
        mi[b][i] = 1;
    }

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
            cout << mi[i][j] << " ";
        cout << "\n";
}
}