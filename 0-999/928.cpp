#include <bits/stdc++.h>
using namespace std;
int main()
{
long long n , i , a = 0 , f = 0;
cin>>n;
double l[n];
for( i=0 ; i<n ; i++) {
    cin>>l[i];
}
for( i=0 ; i<n ; i++) {
    if (i == 0) {
        a= l[i];
        f= l[i];
    }
    else {
      if(a>l[i]) {
        a=l[i];
      }
      if(f<l[i]) {
         f=l[i];
      }
    }
}
cout<<a+f;
}