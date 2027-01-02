#include<stdio.h>
void list(double *,double *,double *,_Bool);
int main(void){
	double a=0,b=0,c=0;
	int way=0;
	while(scanf("%lf%lf%lf%d",&a,&b,&c,&way)==4){
		list(&a,&b,&c,&way);
		printf("%lf %lf %lf\n",a,b,c);
	}
	return 0;
}
void list(double *x,double *y,double *z,_Bool way){
	double min=0,mid=0,max=0;
	if(way){
		min=(*x<*y?(*x<*z?*x:*z):(*y<*z?*y:*z));
		mid=(*x<*y?(*x>*z?*x:*z):(*y>*z?*y:*z));
		max=(*x>*y?(*x>*z?*x:*z):(*y>*z?*y:*z));
	}
	else{
		if(*x>*y){
			if(*x>*z){
				max=*x;
				if(*y>*z){
					mid=*y;
					min=*z;
				}
				else{
					mid=*z;
					min=*y;
				}
			}
			else{
				max=*z;
				mid=*x;
				min=*y;
			}
		}
		else{
			if(*x<*z){
				min=*x;
				if(*y<*z){
					mid=*y;
					max=*z;
				}
				else{
					mid=*z;
					max=*y;
				}
			}
			else{
				min=*z;
				mid=*x;
				max=*y;
			}
		}
	}
	*x=min;
	*y=mid;
	*z=max;
	return;
}
