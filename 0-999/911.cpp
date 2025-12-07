#include <bits/stdc++.h>
using namespace std;
int main ( ) {
	int a,b,c;
	cin>>a>>b>>c;
        int d;
        a!=0;
	d=(b*b)-(4*a*c);
	int x1 = -(b+sqrt(d)) / (2*a);
	int x2 = -(b-sqrt(d)) / (2*a);
	      if(d == 0) {
	      	cout << "One root:" << " " << -b/(2*a) << endl;
		}
		else if(d < 0 ) {
			cout<<"No roots"<<endl;
		}
		else{
			cout<<"Two roots: "<<((x1>x2)? x2: x1) << " " << ((x1>x2)? x1: x2)<<endl;
		}  
	
}