#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;


int main(){
       int n;
    cin >> n;
    ll ans = 0;
    while (n)
    {
        ans += n % 10;
        n /= 10;
    }

    cout << ans * ans << endl;
 
    return 0;
}