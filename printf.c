#include<stdio.h>
void chline(char,int,int);
int main(void){
	char ch=0,temp=0;
	int i=0,j=0;
	while(scanf("%c%d%d",&ch,&i,&j)==3){
		chline(ch,i,j);
		while(temp=getchar(),temp!='\n')continue;
	}
	return 0;
}
void chline(char ch,int i,int j){
	for(int k=1;k<=i;k++){
		for(int l=1;l<=j;l++)printf("%c",ch);
		printf("\n");
	}
	return;
}
