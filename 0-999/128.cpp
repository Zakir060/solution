#include <bits/stdc++.h>
using namespace std;
int main() {
int n,k=0;
cin>>n;
for(int i=0;i<10;i++) {
for(int j=0;j<10;j++) {
for(int z=0;z<10;z++) {
if(i+j+z==n) {
k++;
}
}
}
}
cout<<k*k;
}