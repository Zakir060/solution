#include <bits/stdc++.h>
using namespace std;
int main() {
string s;
getline(cin,s);
long k=0 , n=s.size();
for(int i=0;i<n;i++) {
if(isupper(s[i])) {
k++;
}
}
cout<<k;
}