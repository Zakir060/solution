#include <bits/stdc++.h>
#define int long long
using namespace std;
void xakir() {
int s, k, a, b;
  scanf("%d %d %d %d", &s,&k,&a,&b);
  int dragon_legs = -1;
  while (a >= 0 and b >= 0){
    a -= 1;
    b -= s;
    if (a % k == 0 and b % (a / k) == 0){
      dragon_legs = b / (a / k);
      break;
    }
  }
  printf("%d\n", dragon_legs);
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