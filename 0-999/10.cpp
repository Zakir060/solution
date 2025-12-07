#include<bits/stdc++.h>
using namespace std;
int main() {
long long n,i;
double a,gs=0;
cin>>n;
for(i=n; i>=1; i--) {
a=i;
gs+=1/a;
if(gs>0.5)
break;
}
cout<<i;
}