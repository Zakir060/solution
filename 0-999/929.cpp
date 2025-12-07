#include <bits/stdc++.h>
using namespace std;
int main() {
double a, b, c, d;
cin>>a>>b>>c>>d;
if((a==c && b==d) || (a==b && c==d) || (a==d && c==b)) {
cout<<"YES"<<endl;
}
else {
cout<<"NO"<<endl;
}
}