#include<stdio.h>
void to_base_n(int,int);
int main(void){
	int base=0,code=0;
	while(scanf("%d%d",&base,&code)==2){
		if(code<2||code>10)continue;
		to_base_n(base,code);
		printf("\n");
	}
	return 0;
}
void to_base_n(int base,int code){
	if(base)to_base_n(base/code,code);
	else return;
	printf("%d",base%code);
	return;
}
