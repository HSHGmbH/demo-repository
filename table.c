#include<stdio.h>
int main(void){
	int min=0,max=0;
	scanf("%d%d",&min,&max);
	for(int i=min;i<=max;i++)printf("%8d%8d%8d\n",i,i*i,i*i*i);
	return 0;
}
