#include <iostream>
#include <iomanip>
using namespace std;
int main() {
int h1,m1,s1,h2,m2,s2;
char x;
cin>>h1>>x>>m1>>x>>s1;
cin>>h2>>x>>m2>>x>>s2;
if (h2<h1)
    h2+=24;
if (s2<s1)
{
    s2+=60;
    m2-=1;
}
if (m2<m1)
{
    m2+=60;
    h2-=1;
}
cout<<setfill('0')<<setw(2)<<h2-h1<<":"<<setfill('0')<<setw(2)<<m2-m1<<":"<<setfill('0')
<<setw(2)<<s2-s1;
return 0;
}