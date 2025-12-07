#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,no-stack-protector,fast-math")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define s second
#define f first
#define int long long
#define it int64_t
#define pb push_back
#define eb emplace_back
#define ull unsigned int
#define tt uint32_t
const int N=500005;
//const int MOD = 998244353;
using namespace std;
using namespace __gnu_pbds;
//tree<int, null_type, less<int>, rb1_tree_tag,tree_ord_statistics_node_update> ss;
int get_hash(const string &s) {
int p=47;
int res=0,pw=1,siz=s.size();
int M=1e9+7;
for(int i=0;i<siz;i++) {
res=(res+(1ll*(s[i]-'a'+1)*pw%M))%M;
pw=(1ll*pw*p)%M;
}
return res;
}
void xak3r(){
int k,w;
cin>>k>>w;
vector<int>a(3),b(3);
for(int i=0;i<3;++i) {
cin>>a[i]>>b[i];
}
bool flag=false;
for (int i=0;i<3;++i) {
if(b[i]>=k && a[i]<=w) {
flag=true;
break;
}
}
if (!flag){
for(int i=0;i<3;++i) {
for(int j=i+1;j<3;++j) {
if(b[i]+b[j]>=k && a[i]+a[j]<=w){
flag=true;
break;
}
}
if(flag){
break;
}
}
}
if(!flag) {
if(b[0]+b[1]+b[2]>=k && a[0]+a[1]+a[2]<=w){
flag=true;
}
}
if(flag){
cout<<"YES";
return;
}
cout<<"NO";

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
