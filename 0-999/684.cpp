#include <iostream>

using namespace std;
int sum[1001][1001];
int main() {
  int n, m, q;
  cin>>n>>m;
    int a;
  for(int i = 1; i <= n; i++){
    for(int j = 1; j <= m; j++){
      cin>>a;
      sum[i][j] = sum[i-1][j] + sum[i][j-1] - sum[i-1][j-1] + a;
    }
  }

  cin>>q;
  int i1, j1, i2, j2;
  while(q--){
        cin>>i1>>j1>>i2>>j2;
        cout<<sum[i2][j2] - sum[i1-1][j2] - sum[i2][j1-1] + sum[i1-1][j1-1]<<endl;
  }
}