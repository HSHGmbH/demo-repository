#include<stdio.h>
int main(void){
	char ch=0;
	int re=0;
	while(scanf("%c",&ch),ch!='#'){
		switch(ch){
			case '.':
				printf("!");
				re++;
			break;
			case '!':
				printf("!!");
				re++;
			break;
			default:
				printf("%c",ch);
			break;
		}
	}
	printf("\n%d\n",re);
	return 0;
}
