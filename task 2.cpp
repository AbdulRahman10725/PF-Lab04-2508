#include<stdio.h>
main(){
	int num1,num2,result;
	char operation;
	printf("\n\t\t\t _________Task 02 from Assignment 4__________");
	printf("\n\n Enter First number: ");
	scanf("%d",&num1);
	printf(" Enter Second number: ");
	scanf("%d",&num2);
	printf(" Enter Operation(+,-,*./): ");
	scanf(" %c",&operation);
	switch(operation){
		case '+':
		result=num1+num2;
		printf("%d+%d=%d",num1,num2,result);
		break;
		
		case '-':
		result=num1-num2;
		printf(" %d-%d=%d",num1,num2,result);
		break;
		
		case '*':
		result=num1*num2;
		printf(" %d*%d=%d",num1,num2,result);
		break;
		case '/':
			if(num2==0){
			printf(" Number cannot divide by zero");
		}
		else{
		result=num1/num2;
		printf(" %d/%d=%d",num1,num2,result);
		}
		break;
		default:
		printf("please enter a valid number");
	}
}



