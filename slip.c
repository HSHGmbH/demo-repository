#include<stdio.h>
double calc(double,double);
int main(void){
	double a=0,b=0;
	while(scanf("%lf%lf",&a,&b)==2)printf("%lf\n",calc(a,b));
	return 0;
}
double calc(double x,double y){return (1.0/((1.0/x+1.0/y)/2));}
