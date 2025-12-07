#include <bits/stdc++.h>
#define MAX 300000
bool primes[MAX+1];
using namespace std;
void solve() {
for(int i=2;i<=MAX;i++) {
primes[i]=true;
}
for(int i=2;i*i<=MAX;i++) {
if(primes[i]) {
for(int j=i*i;j<=MAX;j+=i) {
primes[j]=false;
}
}
}
}

int main() {
solve();
int a,b;
int k=0;
cin>>a>>b;
for(int i=a;i<=b;i++) {
if(primes[i]) {
k++;
}
}
if(k==0) {
cout<<"Absent";
}
for(int i=a;i<=b;i++) {
if(primes[i]) {
cout<<i<<endl;
}
}
}