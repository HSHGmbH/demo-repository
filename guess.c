#include<stdio.h>
int main(void){
	char which=0,temp=0;
	int small=1,big=100,guess=0;
	while(which!='q'&&which!='Q'){
		guess=(small+big)/2;
		printf("%d\n",guess);
		scanf("%c",&which);
		while(temp=getchar(),temp!='\n');
		switch(which){
			case 'Y':
			case 'y':return 0;
			case 'S':
			case 's':small=guess;continue;
			case 'B':
			case 'b':big=guess;continue;
			default:continue;
		}
	}
	return 0;
}
