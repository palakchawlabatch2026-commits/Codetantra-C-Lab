#include <stdio.h>
int main(){
	int rows,columns;
	printf("Enter no of rows, columns: ");
	scanf("%d %d",&rows,& columns);

	int matrix[rows][columns];

	printf("Enter elements of matrix:");
	for(int i=0;i<rows;i++){
		for(int j=0;j<columns;j++){
			scanf("%d",&matrix[i][j]);
			
		}
	}
	if(rows != columns){
		printf("Matrix must be square matrix\n");
		return 0;
	}
	int is_lower = 1;
	for(int i=0;i<rows;i++){
		for(int j=0;j<columns;j++){
			if(i<j && matrix[i][j] !=0){
				is_lower=0;
				break;
			}
		}
	if(!is_lower){
		break;
	}
	}
	if(is_lower){
		printf("Lower triangular matrix\n");
	}
	else{
	printf("Not a lower triangular matrix\n");
	}
	return 0;
	}
	

