#include<stdio.h>
int main(void){
	for(int friends=5,i=1;friends<=150;i++){
		friends=2*(friends-i);
		printf("%d %d\n",i,friends);
	}
	return 0;
}
