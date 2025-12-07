#include <bits/stdc++.h>
using namespace std;
int main() {
long long n;
cin>>n;
int x=2*n+round(sqrt(n))+ceil(n/round(sqrt(n)));
cout<<x;
}