#include <bits/stdc++.h>
using namespace std; int main(){

long long n, maxi = -9999999999999, m1=0, b2=0, v3=0, c4=0, x5=0, z6=0, y7=0, s8=0, t9=0;
cin>>n;
if(n==1){
    cout<<0;
    return 0;
}
long long arr[n];
for(int i = 0; i<n; i++){
    cin>>arr[i];
    if(arr[i]==1){
        m1++;
    }
    else if(arr[i]==2){
        b2++;
    }
    else if(arr[i]==3){
        v3++;
    }
    else if(arr[i]==4){
        c4++;
    }
    else if(arr[i]==5){
        x5++;
    }
    else if(arr[i]==6){
        z6++;
    }
    else if(arr[i]==7){
        y7++;
    }
    else if(arr[i]==8){
        s8++;
    }
    else if(arr[i]==9){
        t9++;
    }
}
maxi = max(t9,max(s8,max(y7, max(z6,max(x5,max(c4,max(v3,max(b2,max(m1,maxi)))))))));
cout<<n-maxi;
}