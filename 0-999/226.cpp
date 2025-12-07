#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, k, a, ans = 0;
   	cin>>n>>k;
   	while(k--){
		cin>>a;
		if(ans == 0){
			ans += a;
		}
		else{
			ans += a - 1;
		}
	}
	if(n - ans >= 0){
		ans = n - ans;
	}
	else{
		ans = 0;
	}
	cout<<ans<<endl;

}