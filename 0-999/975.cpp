#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

void Floyd_Warshall(vector<vector<int>>& ms, int& countNode)
{
    for (int k = 0; k < countNode; ++k)
        for (int i = 0; i < countNode; ++i)
            for (int j = 0; j < countNode; ++j)
                if (ms[i][k] < INT_MAX && ms[k][j] < INT_MAX)
                    ms[i][j] = min(ms[i][j], ms[i][k] + ms[k][j]);
}


int main(){
    int n;
    cin >> n;

    vector<vector<int>> ms(n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            int cur;
            cin >> cur;
            if (cur == -1)
                cur = INT_MAX;
            ms[i].push_back(cur);
        }

    Floyd_Warshall(ms, n);

    int ans = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (ms[i][j] > ans && ms[i][j] != INT_MAX)
                ans = ms[i][j];
    cout << ans << endl;

    return 0;
}