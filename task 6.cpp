#include<stdio.h>
main(){
	int num1,num2,num3;
	printf("\n\t\t\t _________Task 06 from Assignment 4__________");
	printf("\n\n Enter First number: ");
	scanf("%d",&num1);
	printf(" Enter Second number: ");
	scanf("%d",&num2);
	printf(" Enter Third number: ");
	scanf("%d",&num3);
	if(num1>num2 && num1 >num3)
	printf(" %d is the largest number: ",num1);
	else if(num2>num1 && num2 >num3)
	printf(" %d is the largest number: ",num2);
	else if(num3>num1 && num3>num2)
	printf(" %d is the largest number: ",num3);
	else
	printf("Numbers are equal");
}
