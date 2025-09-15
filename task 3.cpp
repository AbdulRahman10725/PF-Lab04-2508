#include<stdio.h>
main(){
	float waterLevel;
	printf("\n\t\t\t _________Task 03 from Assignment 4__________");
	printf("\n\n Enter Water level(in feet): ");
	scanf("%f",&waterLevel);
	if(waterLevel > 0 && waterLevel < 2 )
		printf(" No Releif Required");
	 else if(waterLevel >= 2 && waterLevel < 4 )
		printf(" Small Releif Package");
		 else if(waterLevel >= 4 && waterLevel < 6 )
		printf(" Medium Releif Package");
		else 	if(waterLevel > 2)
		printf(" Evacuation Required");
		else
		printf(" PLease enter a valid or positive number");
	}
