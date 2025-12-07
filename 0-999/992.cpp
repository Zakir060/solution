#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,say=0,x;
void xakir() {
int i=1;
cin>>n;
while(i<=n*n) {
cin>>x;
if(x) {
say++;
}
i++;
}
cout<<say/2;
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