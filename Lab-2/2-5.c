#include <stdio.h>
int main(){
	int n,sum=0,remainder;
	if(scanf("%d",&n) !=1){
		printf("Invalide input\n");
		return 0;
	}

	if(n<10000 || n>99999){
		printf("Invalid input\n");
	}
else{

	while(n>0){
		remainder = n%10;
		sum +=remainder;
		n/=10;
	}
	printf("%d\n",sum);
}
return 0;
}