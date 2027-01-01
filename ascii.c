#include<stdio.h>
int main(void){
	char ch=0;
	int i=0;
	for(i=1;scanf("%c",&ch),ch!='#';i++){
		printf("%4c%4d",ch,ch);
		if(i%8==0)printf("\n");
	}
	printf("\n");
	return 0;
}
