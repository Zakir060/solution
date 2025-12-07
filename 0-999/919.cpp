#include <bits/stdc++.h>
using namespace std;
int main () {
int n, c = 0;
cin >> n;
double a[n], s = 0;
for (int i = 1; i <= n; i++) {
cin>>a[i];
if (a[i] > 0 && i % 3 == 0) {
s = s + a[i];
c++;
}
}
cout << c << " " << fixed << setprecision (2) << s;
}