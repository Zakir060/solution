#include <bits/stdc++.h>
using namespace std;
int n,i,k;
long long p;
int main() {
cin>>n;
int a[n];
p=1;
for(i=0;i<n;i++) {
cin>>a[i]; 
if(a[i]!=0) p=p*a[i]; 
else k++;
}
for(i=0;i<n;i++)
   if(k>1) cout<<0<<" ";
   else if(a[i]!=0) {
   if(k==1)
         cout<<0<<" ";
       else
         cout<<p/a[i]<<" ";
   }
   else
      cout<<p<<" ";


return 0;
}