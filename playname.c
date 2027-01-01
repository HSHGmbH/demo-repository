#include<stdio.h>
#include<string.h>
int main(void){
	char first[20],last[20];
	scanf("%s%s",first,last);
	printf("\"%s %s\"\n",first,last);
	printf("\"%20s %s\"\n",first,last);
	printf("\"%s %-20s\"\n",first,last);
	printf("\"%*s %s\"\n",strlen(first)*3,first,last);
	return 0;
}
