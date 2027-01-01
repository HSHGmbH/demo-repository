#include<stdio.h>
float get_num(_Bool zero_check);
void calc(char how_to);
int main(void){
	char choice=0,temp=0;
	while(choice!='q'){
		printf("Enter the operation of your choice:\na.add\t\t\ts.subtract\nm.multiply\t\t\td.divide\nq.quit\n");
		scanf("%c",&choice);
		if(choice=='q')break;
		calc(choice);
		while(temp=getchar(),temp!='\n')continue;
	}
	printf("Bye.\n");
	return 0;
}
void calc(char how_to){
	float first=0,second=0;
	printf("Enter first number: ");
	first=get_num(0);
	printf("Enter second number: ");
	if(how_to=='d')second=get_num(1);
	else second=get_num(0);
	switch(how_to){
		case'a':printf("%f+%f=%f\n",first,second,first+second);break;
		case's':printf("%f-%f=%f\n",first,second,first-second);break;
		case'm':printf("%f*%f=%f\n",first,second,first*second);break;
		case'd':printf("%f/%f=%f\n",first,second,first/second);break;
		default:break;
	}
	return;
}
float get_num(_Bool zero_check){
	float num=0;
	char temp=0;
	_Bool check=0;
	while(!check){
		if(!scanf("%f",&num)){
			while(temp=getchar(),temp!='\n')putchar(temp);
			printf(" is not a number.\nPlease enter a number,such as 2.5,-1.78E8,or 3: ");
			continue;
		}
		if(zero_check&&num==0){
			printf("Enter a number other than 0: ");
			continue;
		}
		check=1;
	}
	return num;
}
