#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;
void ms_to_sr(vector<vector<int>>& ms, vector<pair<int, int>>& sr)
{
    int n = (int)ms.size();
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (j > i && ms[i][j] != 0)
                sr.push_back({ i, j });
}


int main(){
    int n;
    cin >> n;

    vector<vector<int>> ms(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> ms[i][j];

    vector<int> color(n);
    for (int i = 0; i < n; i++)
        cin >> color[i];

    vector<pair<int, int>> sr;
    ms_to_sr(ms, sr);

    ll k = 0;
    for (auto s : sr)
        if (color[s.first] != color[s.second])
            k++;

    cout << k << endl;


    return 0;
}