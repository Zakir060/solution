#include <bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	double cnt = 0;
	cin>>n;
	for(int i = 1; i <= n; i++){
        cnt += log10(i);
	}
	cout<<(long long)(cnt) + 1<<endl;
}