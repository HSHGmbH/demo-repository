#include<stdio.h>
int main(void){
	int num=0,n_two=0,n_one=0,s_two=0,s_one=0;
	float p_two=0,p_one=0;
	while(scanf("%d",&num),num!=0){
		if(num%2){
			n_one++;
			s_one+=num;
		}
		else{
			n_two++;
			s_two+=num;
		}
	}
	p_one=s_one/(float)n_one;
	p_two=s_two/(float)n_two;
	printf("%d %f %d %f\n",n_two,p_two,n_one,p_one);
	return 0;
}
