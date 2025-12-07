#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m,x,y;
void xakir() {
cin>>n>>m;
int a[n+1];
for(int i=1;i<=n;i++) {
a[i]=0;
}

for(int i=1;i<=m;i++) {
cin>>x>>y;
a[x]++;
a[y]++;
}
for(int i=1;i<=n;i++) {
cout<<a[i]<<" ";
}

}
signed main() {
ios_base::sync_with_stdio(false);
cin.tie(0);
cout.tie(0);
cout.setf( ios::fixed);
cout.precision(4);
system("color 0A");
int t=1;
//cin>>t;
while(t--) {
xakir();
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