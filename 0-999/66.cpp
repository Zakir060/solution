#include <bits/stdc++.h>
using namespace std;
int a, b, c, d, n, ans = 1, maxi;
char ch;
int main()
{
    vector<pair<int, int> >v;
    int m1, m2;
    cin>>n;
    for(int i = 1; i <= n; i++ ){
        cin>>a>>ch>>b>>c>>ch>>d;
        m1 = 60 * a + b;
        m2 = 60 * c + d;
        v.push_back({m2, m1});
    }
    sort(v.begin(), v.end());

    maxi = v[0].first;
    for(int i = 1; i < n; i++){
        if(v[i].second >= maxi){
            ans++;
            maxi = v[i].first;
        }
    }
    cout<<ans<<endl;
}