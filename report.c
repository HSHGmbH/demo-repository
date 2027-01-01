#include<stdio.h>
int main(void){
	char ch=0;
	int n_space=0,n_line=0,n_other=0;
	while(scanf("%c",&ch),ch!='#'){
		switch(ch){
			case ' ':n_space++;break;
			case '\n':n_line++;break;
			default:n_other++;break;
		}
	}
	printf("%d %d %d\n",n_space,n_line,n_other);
	return 0;
}
