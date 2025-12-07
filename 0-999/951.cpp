#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
        int n;
    cin >> n;

    cout << (n / 1000) * 1000 + (n / 100 % 10) * 10 + (n % 100 / 10) * 100 + n % 10 << endl;


    return 0;
}