#include <bits/stdc++.h>
using namespace std;
int main() {
 long long n;
 cin >> n;
 if((n==12) || (n<3)) { 
cout << "Winter";
 } 
else if((n >= 3) && (n < 6)) {
 cout << "Spring";
 } 
else if((n >= 6) && (n < 9)) {
 cout << "Summer"; 
}
 else if((n >= 9) && (n < 12)) { 
cout << "Autumn";
 } 
}