#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
string s="";
while(getline(cin,s)) {
bool flag=false;
for(int i=0;i<s.size();i++) {
if(s[i]=='/' && s[i+1]=='/') {
flag=true;
}
if(!flag) {
if(s[i]=='-' && s[i+1]=='>') {
cout<<'.';
i+=1;
}
else {
cout<<s[i];
}
}
else {
cout<<s[i];
}
}
cout<<endl;
s="";
}
}