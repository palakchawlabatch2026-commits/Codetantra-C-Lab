#include <stdio.h>
#include <math.h>

int main(){
	int n;
	printf("Enter the number of values: ");
	scanf("%d",&n);

	double arr[n],sum=0;



printf("Enter values : ");
	for(int i=0;i<n;i++){
	scanf("%lf",&arr[i]);
	sum += arr[i];
}

double mean = sum/n;
double sum_sq_diff = 0.0;
for(int i=0; i<n ;i++){
  sum_sq_diff += (arr[i]-mean)*(arr[i]-mean);
}
double variance = sum_sq_diff/n;
double deviation = sqrt(variance);


printf("Mean = %.2lf\n",mean);
printf("Variance = %.2lf\n",variance);
printf("Deviation = %.2lf\n",deviation);

return 0;
}
