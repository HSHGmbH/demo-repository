#include<stdio.h>
int main(void){
	int num[8];
	for(int i=0;i<=7;i++)scanf("%d",&num[i]);
	for(int j=7;j>=0;j--)printf("%d ",num[j]);
	printf("\n");
	return 0;
}
