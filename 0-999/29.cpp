#include <bits/stdc++.h>
using namespace std;
int main(){
long long n,say=0;
cin>>n; 
string s=to_string(n); 
reverse(s.begin(),s.end());
while(n!=stol(s)) {
say++;
n=n+stol(s);
s=to_string(n);
reverse(s.begin(),s.end()); 
}
cout<<say;

}