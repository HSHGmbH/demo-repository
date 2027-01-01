#include<stdio.h>
int main (void){
	for(int i=1;i<10;i++){
		for(int j=i;j<10;j++)printf("%dx%d=%-2d ",i,j,i*j);
		printf("\n");
	}
	return 0;
}
