#include<stdio.h>
int main(void){
	float money=100;
	int i=0;
	for(i=0;money>0;i++)money=money*(1.0+(8.0/100.0))-10;
	printf("%d\n",i);
	return 0;
}
