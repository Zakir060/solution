#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    vector<vector<int>> m(n, vector<int>(n));

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> m[i][j];

    for(int i = 0; i < n; i++)
        cin >> v[i];

    int mn = 1e9;
    pair<int, int> ans = {-1, -1};
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            if(v[i] == 0 && v[j] == 1 && m[i][j] < mn)
                mn = m[i][j], ans.first = i,  ans.second = j;
    cout << ans.first + 1 << " " << ans.second + 1 << endl;

}