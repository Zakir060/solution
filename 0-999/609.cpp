#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, k, ans = 0, l, r;
  cin>>n>>k;
  int v[n];
  for(int i = 0; i < n; i++){
    cin>>v[i];
    }
  sort(v,v + n);
  if( v[n-1] > k ){
    cout<<"Impossible"<<endl;
    return 0;
  }
  l = 0, r = n - 1;
  while( l <= r ){
    if( v[l] + v[r] <= k ){
      l++;
      r--;
    }
    else{
      r--;
    }
    ans++;
  }
  cout<<ans<<endl;
}