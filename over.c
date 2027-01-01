#include<stdio.h>
int main(void){
	int num=0;
	while(num<=0)scanf("%d",&num);
	for(int i=2;i<=num;i++){
		for(int j=2;j*j<=i;j++)if(!(i%j))goto start;
		printf("%d ",i);
		start:continue;
	}
	printf("\n");
	return 0;
}
