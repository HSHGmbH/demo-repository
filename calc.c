#include<stdio.h>
float calc(float a,float b);
int main(void){
	float a=0,b=0,c=0;
	scanf("%f%f",&a,&b);
	c=calc(a,b);
	printf("%f\n",c);
	return 0;
}
float calc(float a,float b){
	return (a-b)/(a*b);
}
