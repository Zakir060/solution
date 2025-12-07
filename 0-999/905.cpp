#include <bits/stdc++.h>
using namespace std;
int main() {
int a,b,c;
cin>>a>>b>>c;
if(a==b && b==c && c==a) {
cout<<1;
}
else if( a==b || a==c || c==b) {
cout<<2;
}
else {
cout<<3;
}
}