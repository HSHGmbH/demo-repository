#include<stdio.h>
#define COSTA 2.05
#define COSTB 1.15
#define COSTC 1.09
#define DISCOUNT 100.0
#define DISCOUNT_RATE (5.0/100.0)
#define RATE1 5.0
#define RATE2 20.0
#define RATE1_COST 6.5
#define RATE2_COST 14.0
#define FULL_COST (RATE1_COST+RATE2_COST)
#define OVER 0.5
int main(void){
	char ch;
	float a=0,b=0,c=0,ap=0,bp=0,cp=0,temp=0,weight=0,price=0,all=0,dis=0,dp=0;
	while(scanf("%c",&ch),ch!='q')
	switch(ch){
		case 'a':
			scanf("%f",&temp);
			a+=temp;
		break;
		case 'b':
			scanf("%f",&temp);
			b+=temp;
		break;
		case 'c':
			scanf("%f",&temp);
			c+=temp;
		break;
		default:continue;
	}
	ap=a*COSTA;
	bp=b*COSTB;
	cp=c*COSTC;
	price=ap+bp+cp;
	if(price>=DISCOUNT)dis=price*DISCOUNT_RATE;
	weight=a+b+c;
	if(weight<=RATE1)dp=RATE1_COST;
	else if(weight<=RATE2)dp=RATE2_COST;
	else dp=(weight-RATE2)*OVER+FULL_COST;
	all=price-dis+dp;
	printf("$%.2f %fP $%.2f\n$%.2f %fP $%.2f\n$%.2f %fP $%.2f\n$%.2f $%.2f $%.2f\n$%.2f\n",COSTA,a,ap,COSTB,b,bp,COSTC,c,cp,price,dis,dp,all);
	return 0;
}
