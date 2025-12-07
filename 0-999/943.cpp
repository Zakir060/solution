#include <iostream>
using namespace std;
int main() {
int a,b,c,n;
cin>>n;
if(100 <= n && n<=999) {
a=n/100;
b=n/10%10;
c=n%10;
cout<<c*100+b*10+a;
}
}