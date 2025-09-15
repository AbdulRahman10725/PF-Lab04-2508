#include<stdio.h>
#include<math.h>
main(){
	int num1,num2;
	int result;
	char operation;
	printf("\n\t\t\t _________Task 08 from Assignment 4__________");
	printf("\n\n Enter First number: ");
	scanf("%d",&num1);
	printf(" Enter Second number: ");
	scanf("%d",&num2);
	printf(" Enter Operation(+,-,*,/,%%,^): ");
	scanf(" %c",&operation);
	switch(operation){
		case '+':
		result=num1+num2;
		printf(" %d+%d=%d",num1,num2,result);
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
			printf(" Error: Number cannot divide by zero");
		}
			else{
			
		result=num1/num2;
		printf(" %d/%d=%d",num1,num2,result);
		}
		break;
			case '%':
					if(num2==0){
			printf(" Error: Modulus by Zero not allowed");
		}
			else{
		result=num1%num2;
		printf(" %d%%%d=%d",num1,num2,result);
	}
	break;
	
			case '^':
			if(num1==0 && num2==0){
			printf("Error: Indeterminate form");
		}
			else{
		result=pow(num1,num2);
		printf(" %d^%d=%d",num1,num2,result);
	}
		break;
		
		default:
		printf(" Please enter a valid number");
}
}


