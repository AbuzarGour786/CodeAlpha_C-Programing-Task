#include<stdio.h>
int main(){
	
	int number1, number2, choice;
	printf("Enter Two Numbers : ");
	scanf("%d %d",&number1, &number2);
	
	printf(" 1.Addition\n 2.Substraction\n 3.Multiplication\n 4.Division\n");
	
	printf("Enter your choise : ");
	scanf("%d", &choice);
	
	switch (choice){
		case 1:
			printf("sum : %d",number1 + number2);
			break;
		case 2:
			printf("Difference : %d",number1 - number2);
			break;
		case 3:
			printf("Product : %d",number1 * number2);
			break;
		case 4:
			 if(number2!=0)
			 	printf("Quotient : %d", number1/number2);
			else
				printf("Error! Division by zero is not allowed ");
			break;
		default:
			printf("Error! Invalid Choice.");
	}
	return 0;
}
