#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

int main(){
int n;
    cin >> n;

    cout << (n % 10) % (n / 100) << endl;
    
    return 0;
}