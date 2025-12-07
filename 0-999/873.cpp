#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,no-stack-protector,fast-math")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define int long long
#define s second
#define f first
#define pb push_back
const int INF=1e18;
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
int dp[61][61];
void xak3r(){
string s;
cin>>s;
int n=s.size();
for(int i=0;i<n;i++){
dp[i][i]=1;
}
for(int sz=1;sz<n;sz++){
for(int i=0,j=i+sz;i+   sz<n;i++,j++){
if(s[i]==s[j]){
dp[i][j]=dp[i+1][j]+dp[i][j-1]+1;
}
else {
dp[i][j]=dp[i+1][j]+dp[i][j-1]-dp[i+1][j-1];
}
}
}
cout<<dp[0][n-1];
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