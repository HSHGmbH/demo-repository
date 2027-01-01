#include<stdio.h>
int main(void){
	int text=0,sum=0;
	while(text=getchar(),text!=EOF)sum++;
	printf("%d\n",sum);
	return 0;
}
