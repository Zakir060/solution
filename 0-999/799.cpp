#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n+1], b[n+1], c[n+1];
    for(int i = 1; i <= n; i++){
        cin>>a[i]>>b[i]>>c[i];
    }
    int dp[n+1];
    dp[0] = 0;
    dp[1] = a[1];
    dp[2] = min(a[1] + a[2], b[1]);
    for(int i = 3; i <= n; i++){
        dp[i] = min({dp[i-1] + a[i], dp[i-2] + b[i-1], dp[i-3] + c[i-2]});
    }
    cout<<dp[n]<<endl;
}