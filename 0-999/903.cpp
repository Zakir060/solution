#include <bits/stdc++.h>
using namespace std;
int main(){
ios_base::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
int a;
cin>>a;
if(a/100==a%10)cout<<"=";
else cout<<max(a/100,a%10);
}