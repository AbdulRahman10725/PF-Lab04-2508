#include<stdio.h>
main(){
	float marks;
	printf("\n\t\t\t _________Task 05 from Assignment 4__________");
	printf("\n\n Enter Your Percentage: ");
	scanf("%f",&marks);
	if(marks>=85 && marks<=100 )
	printf(" A Grade");
	else if(marks>=70 && marks<=84)
	printf(" B Grade");
	else if(marks>=55 && marks<=69 )
	printf(" C Grade");
	else if(marks>=40 && marks<=54 )
	printf(" D Grade");
	else if(marks>=0 &&marks<40)
	printf(" F Grade");
	else
	printf(" Please enter a valid number or positive number");
}
