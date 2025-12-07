#include <bits/stdc++.h>
using namespace std;

double dist(double x1, double y1, double x2, double y2){
	return (x1-x2)*(x1-x2) + (y1-y2)*(y1-y2);
}
int main()
{

	int l, n, k, say = 0;
	double x1, y1, x2, y2;
	double d1, d2, d3, m, h;
	cin>>l>>n>>k;
	for(int i = 0; i < n; i++){
		m = 0;
		cin>>x1>>y1>>x2>>y2;
		d1 = dist(x1,y1,x2,y2);
		d2 = dist(x1,y1,0,0);
		d3 = dist(x2,y2,0,0);
		h = fabs(x2*y1-x1*y2)/sqrt(d1);
		if(d1 + d2 < d3 || d1 + d3 < d2){
			m = fmin(sqrt(d2),sqrt(d3));
		}
		else{
			m = h;
		}
		if(l >= m){
			say++;
		}
	}
	cout<<say/k + 1<<endl;
}