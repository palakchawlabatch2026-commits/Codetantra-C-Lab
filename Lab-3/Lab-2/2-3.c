#include <stdio.h>
#include<math.h>
int main(){
	float a,b,c;
	float d,r1,r2,realpart,imagpart;

	printf("Enter coefficients a, b and c: ");
	scanf("%f %f %f",&a,&b, &c);

	d = (b*b) - (4*a*c);

	if(d>0){
		r1=(-b + sqrt(d))/(2*a);
		r2=(-b - sqrt(d))/(2*a);
		printf("root1 = %.2f and root2 = %.2f",r1,r2);
	}

	else if (d==0){
		r1= -b/(2*a);
		printf("root1 = root2 = %.2f",r1);
	}

	else{
		realpart = -b/(2*a);
		imagpart = sqrt(-d)/(2*a);
		printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi",realpart,imagpart,realpart,imagpart);
	}

	return 0;


}




