#include<stdio.h>
main(){
	int rainfall,riverFlow;
	printf("\n\t\t\t _________Task 09 from Assignment 4__________");
	printf("\n\n Enter rainfall in mili meter(mm):");
	scanf("%d",&rainfall);
	printf(" Enter river flow in cubic meter per seconde(m3/s):");
	scanf("%d",&riverFlow);
	if((rainfall>0 && rainfall<50) && (riverFlow>0 && riverFlow <200))
	printf(" Low Risk");
	else if((rainfall>=50 && rainfall<100) && (riverFlow>=200 && riverFlow <500))
	printf(" Moderate Risk");
	else if((rainfall>=100 && rainfall<150) && (riverFlow>=500 && riverFlow <800))
	printf(" High Risk");
	else if(rainfall>=150 &&  riverFlow >=800)
	printf(" Severe Risk --- Evacuate!");
	else
	printf(" Pleae enter a valid number or positive number");
	

}
