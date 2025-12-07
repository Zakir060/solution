#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long ans = 0, n, d[10], k = 0, num, p, b, sq, f = 0;
    cin>>n;
    while(n > 0)
    {
        d[k++] = n % 10;
        n = n / 10;
    }
    reverse(d, d + k);
    p = 1<<k;
    for(int i = 1; i < p; i++)
    {
        f = num = 0;
        for(int j = 0; j < k; j++)
        {
            if(i&(1<<j))
            {
                num *= 10;
                num += d[j];
            }
        }
        if(num > 1)
        {
            sq = (int)sqrt(num);
            for(int j = 2; j <= sq; j++ )
                if(num % j == 0)
                {
                    f = 1;
                    break;
                }
            if(f == 0 && num > ans)
            {
                ans = num;
            }
        }
    }
    cout<<ans<<endl;

}