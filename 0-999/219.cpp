#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
long long a,b,c,d;
cin>>a>>b>>c>>d;
long long res=a*b*c;
if(res%d==0)cout<<res/d;
else cout<<res/d+1;
}