#include <bits/stdc++.h>
using namespace std;

int main(){
    set<int>s;
    map<int, int>mp;
    queue<int>q;
    int parking;
    int n, m, car, ans = 0;
    cin>>n>>m;
    int rate[n+1];
    int weight[m+1];
    for(int i = 1; i <= n; i++){
        s.insert(i);
    }
    for(int i = 1; i <= n; i++){
        cin>>rate[i];
    }
    for(int i = 1; i <= m; i++){
        cin>>weight[i];
    }
    for(int i = 1; i <= 2*m; i++){
        cin>>car;
        if(car > 0){
            if(s.size() != 0){
                parking = *s.begin();
                ans += weight[car] * rate[parking];
                s.erase(s.begin());
                mp[car] = parking;
            }
            else{
                q.push(car);
            }
        }
        else{
            parking = mp[-car];
            if(q.size() != 0){
                car = q.front();
                ans += weight[car] * rate[parking];
                mp[car] = parking;
                q.pop();
            }
            else{
                s.insert(parking);
            }
        }
    }
    cout<<ans<<endl;
}