#include <iostream>
#include<algorithm>
#include <cmath>
#define ll long long
using namespace std;
int main() {
ll n,m,ans,say=0;
cin>>n;
ll a[n];
for(ll i=0; i<n; i++) {
cin>>a[i];
}
cin>>m;
ll b[m];
for(ll i=0; i<m; i++) {
cin>>b[i];
if(binary_search(a,a+n,b[i])==true) {
say++;
ans=b[i];
}
}
if(say==0) {
cout<<-1;
}
else {
cout<<ans;
}
}