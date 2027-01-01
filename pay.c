#include<stdio.h>
#define RATE1 8.75
#define RATE2 9.33
#define RATE3 10.00
#define RATE4 11.20
#define OVER_TIME 40.0
#define OVER_RATE 1.5
#define PROFIT1 300.0
#define PROFIT2 450.0
#define PROFIT1_RATE (15.0/100.0)
#define PRODIT2_RATE (20.0/100.0)
#define OVER_PROFIT (25.0/100.0)
#define PROFIT1_FULL (PROFIT1*PROFIT1_RATE)
#define PROFIT2_FULL ((PROFIT2-PROFIT1)*PRODIT2_RATE)
#define OVER (PROFIT1_FULL+PROFIT2_FULL)
float list(int rate);
int main (void){
	int choice=0;
	float hour=0,pay=0,all=0,profit=0,real=0;
	start: while(choice!=5){
		list(0);
		while(!scanf("%d",&choice)){
			getchar();
			goto start;
		}
		if(choice<1||choice>4)continue;
		pay=list(choice);
		scanf("%f",&hour);
		if(hour<=OVER_TIME)all=hour*pay;
		else all=(hour-OVER_TIME)*pay*OVER_RATE+pay*OVER_TIME;
		if(all<=PROFIT1)profit=all*PROFIT1_RATE;
		else if(all<=PROFIT2)profit=(all-PROFIT1)*PRODIT2_RATE+PROFIT1_FULL;
		else profit=(all-PROFIT2)*OVER_PROFIT+OVER;
		real=all-profit;
		printf("%10.2f%10.2f%10.2f\n",all,profit,real);
	}
	return 0;
}
float list(int choice){
	float rate[4]={RATE1,RATE2,RATE3,RATE4};
	if(choice>=1&&choice<=4)return rate[choice-1];
	else{
		printf("\n");
		for(int i=1;i<=65;i++)printf("*");
		printf("\n\nEnter the number corresponding to the desired pay rate or action:\n\n");
		for(int i=1;i<=4;i++){
			printf("%10d) $%.2f/hr",i,rate[i-1]);
			if(!(i%2))printf("\n\n");
		}
		printf("%10d) quit\n\n",5);
		for(int i=1;i<=65;i++)printf("*");
		printf("\n");
	}
	return 0;
}
