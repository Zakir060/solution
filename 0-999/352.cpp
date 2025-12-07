#include<bits/stdc++.h>
using namespace std;
int main(){
double x;
multiset <double> s;
while(cin>>x){
    s.insert(x);
}
cout.precision(2);
cout<<fixed<<*s.begin();

}