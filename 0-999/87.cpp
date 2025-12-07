#include <bits/stdc++.h>
using namespace std; 
int main() { 
string n;
 cin>>n;
 int a[10000000]; 
int t=50000;
 set<long long>s;
 s.insert(t);
 for(long long i=0;i<n.length();i++)
{
 if(n[i]=='R')
{
 t++; 
}
 else if(n[i]=='L')
{
 t--;
 }
 s.insert(t);
 }
 cout<<s.size();
 return 0; }