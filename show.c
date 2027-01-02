#include<stdio.h>
#include<ctype.h>
int ischaractor(int);
int main(void){
	int ch=0;
	char temp=0;
	while(ch=getchar(),ch!=EOF){
		putchar(ch);
		printf(" %d\n",ischaractor(ch));
	}
	return 0;
}
int ischaractor(int ch){
	if(isupper(ch))return ch-64;
	if(islower(ch))return ch-96;
	return -1;
}
