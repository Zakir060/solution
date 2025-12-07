#include <bits/stdc++.h>
using namespace std;
int power_10(int n)
{
    int p = 0;
    while(n > 0)
    {
        p++;
        n = n / 10;
    }

    return pow(10, p);
}
int main()
{
    int a, b, c, num;
    cin>>a>>c;
    num = a % c;
    while(num != 0)
    {
        a++;
        num = (num%c*(power_10(a)%c) + a%c)%c;
    }
    cout<<a<<endl;
}