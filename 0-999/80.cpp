#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
int n;
cin>>n;
vector<int>v(n);
for(int i=0; i<n; i++) {
cin>>v[i];
}
int ans=0;
sort(v.rbegin(),v.rend());
for(int i=0;i<v.size();i++) {
if(i%3==2) {
continue;
}
ans+=v[i];
}
cout<<ans<<endl;
}