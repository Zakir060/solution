#include <bits/stdc++.h>
using namespace std;
int main() {
int x,n; double cavab; double cem = 0; double hasil = 1; cin >> x;
while(x>0)
{
n = x % 10;
cem = cem + n;
hasil = hasil * n;
x = x / 10;
}
cavab = hasil / cem;
cout << fixed << setprecision(3) << cavab << endl;
return 0;

}