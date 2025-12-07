#include <bits/stdc++.h>
using namespace std;

int main()
{
  int R, say = 0;
  cin>>R;
  for(int i = 0; i <= R; i++){
    for(int j = 0; j <= R; j++){
      if(i*i + j*j <= R*R){
        say++;
      }
    }
  }
  cout<<4*say - 4*R - 3<<endl;
}