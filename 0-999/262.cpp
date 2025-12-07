#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cin>>n;
    int a[n+2], dp[n+2];
    a[0] = a[n+1] = dp[0] = 0;
    for(int i = 1; i <= n; i++){
        cin>>a[i];
    }
    cin>>k;
    for(int i = 1; i <= n + 1; i++){
        dp[i] = INT_MIN;
        for(int j = i - k; j < i; j++){
            if(j >= 0){
                dp[i] = max(dp[i], dp[j] + a[i]);
            }
        }
    }
    cout<<dp[n+1]<<endl;
}