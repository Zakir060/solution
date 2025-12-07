#include <bits/stdc++.h>

using namespace std;

int main(){
    int n, x, say = 0;
    cin>>n;
    int d[101] = {0};
    for(int i = 0; i < n; i++){
        cin>>x;
        d[x]++;
    }
    for(int i = 1; i <= 100; i++){
        say = say + d[i]/4;
    }
    cout<<say<<endl;
}