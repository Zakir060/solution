#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
  double a[n];
  double sum = 0, cnt = 0;
  for(int i = 0; i < n; i++){
        cin>>a[i];
        if(a[i] > 0){
            sum += a[i];
            cnt++;
        }
  }
  if(cnt == 0){
        cout<<"Not Found"<<endl;
  }
  else{
        cout.precision(2);
        cout<<fixed<<sum/cnt<<endl;
  }
}