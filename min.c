#include<stdio.h>
double min(double,double);
int main(void){
	double a=0,b=0;
	while(scanf("%lf%lf",&a,&b)==2)printf("%lf\n",min(a,b));
	return 0;
}
double min(double x,double y){return x<y?x:y;}
