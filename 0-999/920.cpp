#include <bits/stdc++.h>
using namespace std;
int main() {
double x,y,z;
cin>>x>>y>>z;
cout.precision(2);
cout<<fixed<<min(max(x,y),min(max(y,z), x+y+z));
}