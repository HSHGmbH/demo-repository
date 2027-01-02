#include<stdio.h>
void fibonacci(int);
int main(void){
	int times=0;
	while(scanf("%d",&times)){
		fibonacci(times);
		printf("\n");
	}
	return 0;
}
void fibonacci(int times){
	long long first=1,second=1,temp=0;;
	if(times>=1)printf("%lld ",first);
	if(times>=2)printf("%lld ",second);
	for(int i=3;i<=(times<=92?times:92);i++){
		temp=first;
		first=second;
		second+=temp;
		printf("%lld ",second);
	}
	return;
}
