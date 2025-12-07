#include<bits/stdc++.h>
using namespace std;
int main(){
long long ans = 0;
    int a, b, c;
    cin >> a >> b >> c;

    ans = -(a * 60 * 60 + b * 60 + c);
    cin >> a >> b >> c;
    ans += a * 60 * 60 + b * 60 + c;


    cout << ans / (60 * 60) << " " << (ans % (60 * 60)) / 60 << " " << ans % 60 << endl;


}