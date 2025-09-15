#include<stdio.h>
main(){
	int num;
	printf("\n\t\t\t _________Task 01 from Assignment 4__________");
	printf("\n\n Enter any number: ");
	scanf("%d",&num);
	if(num>0)
	printf(" %d is positive number",num);
	else if(num<0)
	printf(" %d is negative number",num);
	else
	printf(" Number is zero");
}
