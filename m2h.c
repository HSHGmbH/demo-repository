#include<stdio.h>
#define SIXTY 60
int main(void){
	int min=0;
	scanf("%d",&min);
	while(min>0){
		printf("%d:%d\n",min/SIXTY,min%SIXTY);
		scanf("%d",&min);
	}
	return 0;
}
