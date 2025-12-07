#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,no-stack-protector,fast-math")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define F first
#define S second
#define int long long
#define pb push_back
const int INF=1e18;
const int mod=1e9+7;
const int N=500005;
using namespace std;
using namespace __gnu_pbds;
tree<int, null_type, less<int>, rb_tree_tag,tree_order_statistics_node_update> ss;
int get_hash(const string &s) {
int p=47;
int res=0,pw=1,siz=s.size();
int M=1e9+7;
int N=5e5+5;
for(int i=0;i<siz;i++) {
res=(res+(1ll*(s[i]-'a'+1)*pw%M))%M;
pw=(1ll*pw*p)%M;
}
return res;
}
int dp[100+1][100+1];
void xak3r(){
int n;
cin>>n;
int sm=0;
dp[1][1]=1;
dp[0][0]=1;
for(int i=2;i<=n;i++){
for(int j=1;j<=i;j++){
sm=0;
for(int k=0;k<j;k++){
sm+=dp[i-j][k];
}
dp[i][j]=sm;
}
}
int cem=0;
for(int i=1;i<=n;i++){
cem+=dp[n][i];
}
cout<<cem;
}
signed main() {
ios_base::sync_with_stdio(false);
cin.tie(0);
cout.tie(0);
cout.setf( ios::fixed);
cout.precision(4);
int t=1;

//cin>>t;
while(t--){
xak3r();
}
/**
    ░█████╗░░░░░░░░░░░░░░░
    ██╔══██╗░░██╗░░░░██╗░░
    ██║░░╚═╝██████╗██████╗
    ██║░░██╗╚═██╔═╝╚═██╔═╝
    ╚█████╔╝░░╚═╝░░░░╚═╝░░
    ░╚════╝░░░░░░░░░░░░░░░
**/
}
