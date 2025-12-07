#include <iostream>
using namespace std;
int main() {
int n,c=0;
cin>>n;
while(1) {
if(n==1) {
break;
}
if(n%2==0) {
n/=2;
c++;
}
else if(n%2!=0) {
n+=1;
c++;
}
if(n==1) {
break;
}
}
cout<<c;
}