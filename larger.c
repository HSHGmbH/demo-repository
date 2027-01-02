#include<stdio.h>
void larger_off(double *,double *);
int main(void){
	double a=0,b=0;
	double *pa=&a,*pb=&b;
	while(scanf("%lf%lf",&a,&b)==2){
		larger_off(pa,pb);
		printf("%lf %lf\n",a,b);
	}
	return 0;
}
void larger_off(double *x,double *y){
	*x=*y=(*x>*y?*x:*y);
	return;
}
