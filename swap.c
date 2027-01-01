#include<stdio.h>
int main(void){
	char str[256];
	int i=0;
	do{
		scanf("%c",&str[i]);
		i++;
	}
	while(str[i-1]!='\n');
	for(int j=i-2;j>=0;j--)printf("%c",str[j]);
	printf("\n");
	return 0;
}
