#include <iostream>
using namespace std;
int main() {
int n,a,b,c;
cin>>n;
a=abs(n)/100;
b=abs(n)/10%10;
c=abs(n)%10;
cout<<a<<endl;
cout<<b<<endl;
cout<<c<<endl;
}