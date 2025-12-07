#include <stdio.h>
int main(){
int n;
scanf("%d",&n);
int cnt=0;
double a[n],sum=0;
for(int i=0;i<n;i++){
scanf("%lf",&a[i]);
if(a[i]<0){
sum=sum+a[i];
cnt++; //cnt=cnt+1;
}
}
printf("%d %.2lf",cnt,sum);
}
