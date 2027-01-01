#include<stdio.h>
#include<ctype.h>
int main(void){
	int ch=0,sum=0;
	while((ch=getchar()),ch!=EOF)if(isupper(ch)||islower(ch))sum++;
	printf("%d\n",sum);
	return 0;
}
