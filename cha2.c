#include<stdio.h>
int main(void){
	for(char i=1,cha='A';i<=6;i++){
		for(int j=1;j<=i;j++,cha++)printf("%c",cha);
		printf("\n");
	}
	return 0;
}
