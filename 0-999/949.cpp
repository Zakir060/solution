#include <bits/stdc++.h>
using namespace std;
int main() {
int a,b,c,d,n;
cin>>n;
a=n/1000;
b=n/100%10;
c=n/10%10;
d=n%10;
cout<<b*10+c;
}