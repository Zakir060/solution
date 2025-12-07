#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,no-stack-protector,fast-math")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define int long long
#define s second
#define f first
#define pb push_back
const int INF=0x3F;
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
bool p[100003];
void prime(){
for(int i=2;i<=100002;i++){
p[i]=true;
}
for(int i=2;i*i<=100002;i++){
if(p[i]){
for(int j=i*i;j<=100002;j+=i){
p[j]=false;
}
}
}
}
void xak3r(){
int l,r,say=0;
cin>>l>>r;
prime();
for(int i=l;i<=r;i++){
string c=to_string(i);
reverse(c.begin(),c.end());
int j=stoi(c);
if(p[j] && p[i]){
say++;
}
}
cout<<say;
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