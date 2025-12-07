#include <cmath>
#include <iostream>
using namespace std;
int main() {
int a,b,c,n,d;
cin>>n; //abc
a=n/100;
b=n/10%10;
c=n%10;
d=a + b + c;
cout.precision(3);
cout<<fixed<<sqrt(d)<<endl;
}