#include<stdio.h>
int main(void){
	char cha=0;
	scanf("%c",&cha);
	for(char i='A';i<=cha;i++){
		for(char j='A';j<i;j++)printf("%c",j);
		for(char k=i;k>='A';k--)printf("%c",k);
		printf("\n");
	}
	return 0;
}
