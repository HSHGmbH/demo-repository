#include<stdio.h>
#include<ctype.h>
int main(void){
	int ch=0,sum=0,word=1;
	while(ch=getchar(),ch!=EOF){
		if(isupper(ch)||islower(ch))sum++;
		else{
			while(ch=getchar(),ch!=EOF){
				if(isupper(ch)||islower(ch)){
					sum++;
					word++;
					break;
				}
			}
		}
	}
	printf("%f\n",(float)sum/(float)word);
	return 0;
}
