#include<stdio.h>
int main(void){
	double num1[8],num2[8];
	double sum=0;
	for(int i=0;i<=7;i++)scanf("%lf",&num1[i]);
	for(int i=0;i<=7;i++){
		sum+=num1[i];
		num2[i]=sum;
	}
	for(int i=0;i<=7;i++)printf("%lf ",num1[i]);
	printf("\n");
	for(int i=0;i<=7;i++)printf("%lf ",num2[i]);
	printf("\n");
	return 0;
}
