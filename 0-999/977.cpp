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
vector<int>v[101];
bool used[101];
void dfs(int node){
used[node]=1;
for(int i :  v[node]){
if(!used[i]){
dfs(i);
}
}
}
void xak3r(){
int n,x,say=0;
cin>>n;
for(int i=1;i<=n;i++){
for(int j=1;j<=n;j++){
cin>>x;
if(x & 1){
say++;
v[i].push_back(j);
v[j].push_back(i);
}
}
}
say/=2;
if(say!=n-1){
cout<<"NO";
return;
}
dfs(1);
for(int i=1;i<=n;i++) {
if(!used[i]){
cout<<"NO";
return;
}
}
cout<<"YES";
return;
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
