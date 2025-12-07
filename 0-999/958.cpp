#include <bits/stdc++.h>
using namespace std;
int main() {
double a, b;
cin >> a >> b;
b = b * 3.141592 / 180;
cout << setprecision(3) << fixed << 2 * a * a * cos(b) * (cos(b) + sqrt(1 + sin(b) * sin(b)));
}