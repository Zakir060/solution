#include<bits/stdc++.h>
using namespace std;
int main()
{
int n,cem=0,k=0;
cin>>n;
while(n--) {
int x;
cin>>x;
if(x>0 && x%6==0) {
k++;
cem+=x;
}
}
cout<<k<<" "<<cem;
}