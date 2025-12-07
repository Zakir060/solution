#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

int main()
{
    vector<long long> v(3);
    int n = 3;
    while(n--)
        cin >> v[n];
    sort(v.begin(), v.end());
    cout << v[1] << endl;
}