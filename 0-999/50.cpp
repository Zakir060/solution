#include <bits/stdc++.h>
using namespace std;
int power_10(int n)
{
    int p = 1;
    while(n != 0)
    {
        p = p * 10;
        n = n / 10;
    }
    return p;
}
int main()
{
    set<long long>s;
    int d, k, res = 0;
    cin>>d>>k;
    int a[k];
    for(int i = 0; i < k; i++)
    {
        cin>>a[i];
    }
    sort(a, a + k);
    do
    {
        long long num = 0;
        for(int i = 0; i < k; i++)
        {
            num = (num * power_10(a[i]) + a[i])%d;
        }
        if(num == 0){
            res++;
        }

    }while(next_permutation(a, a + k));

    cout<<res<<endl;
}