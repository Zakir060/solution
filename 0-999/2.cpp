#include <bits/stdc++.h>
using namespace std;
int main() {
long long n,cem=0,son;
cin>>n;
if(n!=0) {
while(n>0) {
son=n%10;
cem++;
n=n/10;
}
cout<<cem;
}
else{ 
cout<<"1";
}
}