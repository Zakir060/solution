#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

void solve()
{
    // cout.setf(std::ios::fixed);
    // cout.precision(2);

   

}

int main()
{

    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
        cin >> v[i];
    int a, b;
    cin >> a >> b;
    a = v[a - 1], b = v[b - 1];

    for(int i = 0; i < n; i++)
    {
        if(v[i] == a)
            v[i] = b;
        cout << v[i] << " ";
    }

 return 0;
}