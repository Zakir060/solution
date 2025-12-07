#include <bits/stdc++.h>
#define INF 1000000000
using namespace std;

int main()
{
    int n;
    cin>>n;
    int dp[n+1];
    dp[1] = 1;
    for(int i = 2; i <= n; i++){
        dp[i] = INF;
        for(int j = 1; j <= i/2; j++){
            dp[i] = min(dp[i], dp[j] + dp[i - j]);
        }
        for(int j = 2; j*j <= i; j++){
            if(i%j == 0){
                dp[i] = min(dp[i], dp[j] + dp[i/j]);
            }
        }
    }
    cout<<dp[n]<<endl;
}