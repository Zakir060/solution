#include <bits/stdc++.h>
using namespace std;
int main(){
int n,x=0;
cin>>n;
while(n!=0 ) {
x+=n/5;
n/=5;
}
cout<<x;
}