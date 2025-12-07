#include bitsstdc++.h
using namespace std;
int n, m, a[1000];
int l = 1, r = 1000000, ans;
int check(int mid)
{
    int sum = 0;
    for(int i = 0; i  n; i++)
    {
        sum = sum + a[i]mid;
    }
    return sum;
}

int binarySearch()
{
    while(l = r)
    {
        int mid = (l + r)2;
        if(check(mid) = m)
        {
            ans = mid;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    return ans;
}
int main()
{
    cinnm;
    for(int i = 0; i  n; i++)
    {
        cina[i];
    }
    coutbinarySearch()endl;

}