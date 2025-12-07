#include <bits/stdc++.h>
using namespace std;

double shoelace(double x1, double y1, double x2,
  double y2, double x3, double y3){
  double S = abs(x1*y2 - x2*y1 + x2*y3 - x3*y2 + x3*y1 - x1*y3)/2;
  return S;
}
int main() {
  double x0, y0, x1, y1, x2, y2, x3, y3;
  cin>>x0>>y0>>x1>>y1>>x2>>y2>>x3>>y3;
  double s = shoelace(x1,y1,x2,y2,x3,y3);
  double s1 = shoelace(x0,y0,x2,y2,x3,y3);
  double s2 = shoelace(x1,y1,x0,y0,x3,y3);
  double s3 = shoelace(x1,y1,x2,y2,x0,y0);
  if(s == s1 + s2 + s3){
    cout<<1<<endl;
  }
  else{
    cout<<0<<endl;
  }
}