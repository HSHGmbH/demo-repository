#include<stdio.h>
void Temperatures(double temp);
int main(void){
	double k=0;
	_Bool test=scanf("%lf",&k);
	while(test==1){
		Temperatures(k);
		test=scanf("%lf",&k);
	}
	return 0;
}
void Temperatures(double temp){
	const double c=5.0/9.0*(temp-32.0);
	printf("%.2lf %.2lf %.2lf\n",temp,c,c+273.16);
}
