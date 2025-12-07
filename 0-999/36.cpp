#include <bits/stdc++.h>
#define int long long
using namespace std;
void xakir() {
 int heads, tails;
    scanf("%d %d", &heads, &tails);
    if ((heads & 1) and tails == 0){
        puts("-1");
        return ;
    }
    int swings = 0;
    if (((heads + tails / 2) & 1) and (tails & 1) == 0){
        swings = 2; tails += 2;
    }
    heads = heads + tails / 2;
    swings += tails / 2;
    tails = tails & 1;
    if (tails == 1){
        if ((heads & 1) == 0) {heads += 2; swings += 5;}
        else {heads += 1; swings += 2;}
    }
    swings += heads / 2;
    printf("%d\n", swings);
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