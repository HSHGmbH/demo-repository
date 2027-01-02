#include<stdio.h>
double power(double,int,_Bool);
double powerer(double,int,_Bool);
int main(void){
	double base=0;
	int times=0;
	_Bool way=0;
	while(scanf("%lf%d%hhd",&base,&times,&way)==3){
		printf("%lf %d %d\n",base,times,way);
		printf("%lf\n",power(base,times,way));
	}
	return 0;
}
double power(double base,int times,_Bool way){
	if(!base){
		if(!times)return 1;
		else return 0;
	}
	else{
		if(!times)return 1;
		else if(times>0){
			return powerer(base,times,way);
		}
		else if(times<0){
			times*=-1;
			return (1.0/powerer(base,times,way));
		}
		else return 0;
	}
}
double powerer(double base,int times,_Bool way){
	double sum=1;
	if(!way){
		for(int i=1;i<=times;i++)sum*=base;
		return sum;
	}
	else{
		if(times>=2)sum=powerer(base,times-1,way);
		return sum*=base;
	}
}
