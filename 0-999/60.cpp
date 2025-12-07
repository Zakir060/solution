#include <bits/stdc++.h>
using namespace std;

int main()
{

	double x[100001], y[100001], area = 0;
	int n;
	cin>>n;
	for(int i = 0; i < n; i++){
		cin>>x[i]>>y[i];
	}
	x[n] = x[0], y[n] = y[0];
	for(int i = 0; i < n; i++){
		area += x[i]*y[i+1] - x[i+1]*y[i];
	}
	area = abs(area)/2;
	cout.precision(3);
	cout<<fixed<<area<<endl;
}