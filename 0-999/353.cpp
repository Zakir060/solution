#include <bits/stdc++.h>
using namespace std;
int  i, n, k1, k2, max1, max2, max3;
int main()
{
    cin>>n;
int a[n];
    for(i = 0; i < n; i++ )
      cin>>a[i];
  max1 = a[0] + a[1] + a[2] + a[3];
    for(i = 1; i < n - 3; i++ ){
      if(max1 < a[i] + a[i+1] + a[i+2] + a[i+3]){
            max1 = a[i] + a[i+1] + a[i+2] + a[i+3];
        }
    }
    for(i = 0; i < n-1; i++ ){
        if( max2 < a[i] + a[i+1]){
            max2 = a[i] + a[i+1];
            k1 = i; k2 = i + 1;
        }
    }
    a[k1] = -1000000; a[k2] = -1000000;
    max3 = a[0] + a[1];
    for(i = 0; i < n-1; i++ ){
        if(max3 < a[i] + a[i+1]){
            max3 = a[i] + a[i+1];
        }
    }
    cout<<max(max1,max2+max3)<<endl;

}