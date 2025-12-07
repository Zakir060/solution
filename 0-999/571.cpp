#include<bits/stdc++.h>
using namespace std;
int main()
{
int n=2;
cin>>n;
vector<int>v(n);
for(int i=0;i<n;i++) {
cin>>v[i];
}
int ans=__gcd(v[0],v[1]);
for(int i=2;i<n;i++) {
ans=__gcd(ans,v[i]);
}
cout<<ans;
}