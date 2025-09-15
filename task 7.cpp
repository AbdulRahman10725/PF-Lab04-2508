#include<stdio.h>
main(){
	int unit,bill;
	printf("\n\t\t\t _________Task 06 from Assignment 4__________");
	printf("\n\n Enter the number of units: ");
	scanf("%d",&unit);
	if(unit>=0 && unit<=100 ){
	bill=unit*10;
	printf(" Your total bill is: %d",bill);	
	}
	else if(unit>=101 && unit<=300 ){
	bill=unit*15;
	printf(" Your total bill is: %d",bill);	
	}
	else if(unit>=301 && unit<=500 ){
	bill=unit*20;
	printf(" Your total bill is: %d",bill);	
	}
	else if(unit>500){
	bill=unit*25;
	printf(" Your total bill is: %d",bill);	
	}
	else{
		printf(" Please Enter a valid or positive number");
	}
}

