#include<stdio.h>
int main(void){
	char e=0,i=0,n=0;
	while(scanf("%c",&i),i!='#'){
		if(i=='i')if(e=='e')n++;
		e=i;
	}
	printf("%d\n",n);
	return 0;
}
