#include<stdio.h>
int main(void){
	for(char cha[26],i=0;i<26;i++)cha[i]='a'+i,printf("%c ",cha[i]);
	printf("\n");
	return 0;
}
