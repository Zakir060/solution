#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

int main()
{
    string a, b;
    cin >> a >> b;

    if (a.length() > b.length())
        cout << ">" << endl;
    else if (a.length() < b.length())
        cout << "<" << endl;
    else if (a == b)
        cout << "=" << endl;
    else if (a > b)
        cout << ">" << endl;
    else if (a < b)
        cout << "<" << endl;
}