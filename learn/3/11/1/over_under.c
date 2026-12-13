#include<stdio.h>
int main(void){
	float over=2.00000e38;
	float under=0.000001e-38;
	printf("%e\n",over*10);
	printf("%e\n",under/10);
	return 0;
}
