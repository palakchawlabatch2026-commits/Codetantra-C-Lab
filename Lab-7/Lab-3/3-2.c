#include <stdio.h>
int main(){
	int i,n,a[20];
	int positive_sum=0,negative_sum=0;
	scanf("%d",&n);

	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++){
		if(a[i]>0){
			positive_sum += a[i];
		}
		else if(a[i]<0){
			negative_sum += a[i];
		}
	}
		printf("%d\n",positive_sum);
		printf("%d\n",negative_sum);

}