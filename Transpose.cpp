#include<stdio.h>
int main()
{
	int a[3][3], b[3][3], transpose[3][3], i, j;
	
	printf("\nENTER VALUES FOR MATRIX A:\n");
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			scanf("%d", &a[i][j]);
		}
		printf("\n");
	}
	
	printf("Matrix A is:\n");
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			printf("%d\t", a[i][j]);
		}
		printf("\n");
	}
	
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			transpose[j][i] = a[i][j];
		}
	}
	
	printf("\nTranspose of Matrix A is:\n");
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			printf("%d\t", transpose[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
