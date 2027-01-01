#include<stdio.h>
int main(void){
	int times=0;
	double sum1=0,sum2=0;
	scanf("%d",&times);
	for(int i=1;i<=times;i++){
		sum1+=1.0/((double)i);
		sum2+=((i%2)*2-1)*(1.0/((double)i));
	}
	printf("%lf %lf\n",sum1,sum2);
	return 0;
}
