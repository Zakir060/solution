#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    vector<int> arr(10);

    for (int i = 0; i < 10; i++)
        arr[i] = 0;

    for (auto ch : s)
        if (ch >= '0' && ch <= '9')
            arr[ch - '0']++;

    int k = 0;
    for (int i = 0; i < 10; i++)
        if (arr[i] == 0)
            k++;
    cout << k << endl;

    for (int i = 0; i < 10; i++)
        if (arr[i] == 0)
            cout << i << " ";

    cout << endl;
}