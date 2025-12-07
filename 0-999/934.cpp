#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
int main()
{

    ld a, b, c;
    cin >> a >> b >> c;

    ld p = (a + b + c) / 2;
    ld ans = 2 * sqrt(p * (p - a) * (p - b) * (p - c));
    cout.precision(2);
    cout << fixed<<ans / a << " " << ans / b << " " << ans / c << endl;
}