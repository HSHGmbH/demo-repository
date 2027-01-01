#include<stdio.h>
int main(void){
	int num=0,times=10;
	scanf("%d",&num);
	while(times-->0)printf("%d ",num++);
	printf("%d\n",num);
	return 0;
}
