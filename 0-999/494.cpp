#include<bits/stdc++.h>
using namespace std;
int main(){
string s;
getline(cin,s);
int say=0;
for(int i=0;i<s.size();i++) {
if(s[i]=='A' || s[i]=='Y' || s[i]=='U' || s[i]=='O' || s[i]=='E' || s[i]=='I') {
say++;
}
}
cout<<say;
}