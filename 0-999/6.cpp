#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<int> d(n), c(n);
    for (int i = 0; i < n; ++i) cin >> d[i] >> c[i];

    const int INF_NEG = -1e9;
    int full = 1 << n;
    vector<int> dp(full, INF_NEG);
    dp[0] = 0;

    for (int mask = 0; mask < full; ++mask) {
        if (dp[mask] == INF_NEG) continue;
        int day = __builtin_popcount((unsigned)mask) + 1;
        for (int i = 0; i < n; ++i) {
            if (!(mask & (1 << i)) && day <= d[i]) {
                int gain = c[i] * (d[i] - day + 1);
                int nmask = mask | (1 << i);
                dp[nmask] = max(dp[nmask], dp[mask] + gain);
            }
        }
    }

    int ans = 0;
    for (int mask = 0; mask < full; ++mask)
        ans = max(ans, dp[mask]);

    cout << ans << '\n';
    return 0;
}
