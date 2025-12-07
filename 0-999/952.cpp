#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
double a,h,s;
cin>>a>>h;
s=a*(a+sqrt(4*h*h+a*a));
cout.precision(1);
cout<<fixed<<s;
}