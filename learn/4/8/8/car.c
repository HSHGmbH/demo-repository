#include<stdio.h>
#define OIL 3.785f
#define KILO 1.609f
int main(void){
	float oil,kilo;
	scanf("%f%f",&kilo,&oil);
	printf("%0.1f\n",kilo/oil);
	printf("%0.1f\n",(oil*OIL)/(kilo*KILO)*100);
	return 0;
}
