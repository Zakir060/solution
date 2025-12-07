#include <bits/stdc++.h>
using namespace std;
deque<int>ans;
queue<int>q;
long long n, a, b, c, x, res;
int main()
{
  cin>>n>>a>>b>>c>>x;
  for(int i = 1; i <= n; i++){
    x = ((a*x*x + b*x + c)/100)%1000000;
    if(x%5 < 2){
      if(q.empty() == false){
        if(q.front() == ans.front())
          ans.pop_front();
        q.pop();  
      } 
    }
    else{
      q.push(x);
      while(ans.empty() == false && x < ans.back())
        ans.pop_back();
      ans.push_back(x);
    }
    if(ans.empty() == false)
      res = res + ans.front();
  }
  cout<<res<<endl;
}