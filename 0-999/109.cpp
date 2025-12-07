#include <bits/stdc++.h>
using namespace std;

using int64 = long long;

static inline int64 digits_up_to(int m) {
    int64 total = 0;
    long long start = 1;
    int len = 1;
    while (start <= m) {
        long long end = min<long long>(m, start * 10 - 1);
        total += (end - start + 1) * 1LL * len;
        start *= 10;
        ++len;
    }
    return total;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    if (!(cin >> n)) return 0;
    if (n <= 0) { cout << 0 << '\n'; return 0; }

    int lo = 1, hi = 7000, ans = 0;
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        long long d = digits_up_to(mid);
        if (d == n) { ans = mid; break; }
        if (d < n) lo = mid + 1;
        else hi = mid - 1;
    }

    cout << (ans ? ans : 0) << '\n';
    return 0;
}
