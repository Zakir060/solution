#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,no-stack-protector,fast-math")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define int long long
#define s second
#define f first
#define pb push_back
//const int INF=0x3F;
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
void xak3r(){
int n,x;
cin>>n;
map<int,int>mp;
x=n;
for(int i=2;i*i<=n;i++){
if(x%i==0){
while(x%i==0){
mp[i]++;
x/=i;
}
}
}

if(x!=1){
mp[x]=1;
}
auto it1=mp.end();
it1--;
for(auto it=mp.begin();it!=it1;it++){
if(it->second==1){
cout<<it->first<<"*";
}
else {
cout<<it->first<<"^"<<it->second<<"*";
}
}
if(it1->second==1){
cout<<it1->first;
}
else {
cout<<it1->first<<"^"<<it1->second;
}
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