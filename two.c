#include<stdio.h>
int main(void){
	int num[8];
	int k=0;
	for(int i=0;i<=7;i++){
		num[i]=2;
		for(int j=0;j<i;j++)num[i]*=2;
	}
	do{
		printf("%d ",num[k]);
		k++;
	}
	while(k<=7);
	printf("\n");
	return 0;
}
