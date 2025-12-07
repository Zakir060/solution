#include <bits/stdc++.h>
using namespace std;
int main() {
int n,say=0,cem=0;
cin>>n;
while(n!=0) {
string s;
s=to_string(n);
for(int i=0;i<s.size();i++) {
cem+=s[i]-48;
}
n-=cem;
cem=0;
say++;
} 
cout<<say;
}