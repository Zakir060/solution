#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

int main()
{
    int n;
    cin >> n;
    map<int, int> mp;

    for(int i = 0; i < n; i++)
    {
        int cur;
        cin >> cur;
        mp[cur]++;
    }

    int ans = 0;
    for(auto s : mp)
    {
        int a = ( mp.count(s.first + 1) > 0 ? mp[s.first + 1] : 0);
        int b = ( mp.count(s.first - 1) > 0 ? mp[s.first - 1] : 0);
        int curAns = s.second + max(a, b);
        if(curAns > ans)
            ans = curAns;
    }
    cout << ans << endl;
 
    return 0;
}