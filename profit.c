#include<stdio.h>
int main(void){
	float Daphne=100,Deirdre=100;
	int i=0;
	for(i=0;Daphne>=Deirdre;i++){
		Daphne+=100.0*(10.0/100.0);
		Deirdre*=1+(5.0/100.0);
	}
	printf("%d %f %f\n",i,Daphne,Deirdre);
	return 0;
}
