#include <bits/stdc++.h>
using namespace std;

int main(){
int n;
cin>>n;
while (n--) {
int x;
cin >> x;
if (x% 3 == 0) {
cout << "GCV" << endl;
}
 else if(x % 3 == 1) {
 cout << "VGC" << endl;
 }
else if (x % 3 == 2) {
cout << "CVG" << endl;
}
}
}