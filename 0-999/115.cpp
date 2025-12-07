#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

int main()
{
    int n;
    cin >> n;

    vector<int> dp(max(3, n + 1));
    dp[0] = 0;
    dp[1] = 2;
    dp[2] = 4;
    for(int i = 3; i <= n; i++)
        dp[i] = dp[i - 1] + dp[i - 2];
    cout << dp[n];
}