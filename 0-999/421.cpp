#include<bits/stdc++.h>
using namespace std; 
int main() { 
double n,k,i; 
cin>>n>>k; 
n=n/k; 
for(i=0;n>1;i++) {
 n=n/k;
 } 
cout<<i;
 return 0; 
}