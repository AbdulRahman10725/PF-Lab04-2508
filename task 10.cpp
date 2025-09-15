#include<stdio.h>
main(){
	int akhlaq,honesty,prayer,fasting,zakat,socialBehaviour,conflictSkills;
	float ci;
	printf("\n\t\t\t _________Task 10 from Assignment 4__________");
	printf("\n\n Enter Akhlaq & manners from 0-10: ");
	scanf("%d",&akhlaq);
	if(akhlaq<0 || akhlaq >10) {
	printf("\n\n Please enter a valid number");
	return 0;
	}
	printf(" Enter Honesty & trustworthinees from 0-10: ");
	scanf("%d",&honesty);
	if(honesty<0 || honesty >10) {
	printf("\n\n Please enter a valid number");
	return 0;
	}
	printf(" Enter Prayer regularity (0 for Irregular, 1 for Regular): ");
	scanf("%d",&prayer);
	if(prayer!=0 && prayer!=1) {
	printf("\n\n Please enter a valid number");
	return 0;
	}
	printf(" Enter Fasting(Sawm) (0 for never, 1 for sometimes, 2 for Always): ");
	scanf("%d",&fasting);
	if(fasting!=0 && fasting !=1 && fasting!=2) {
	printf("\n\n Please enter a valid number");
	return 0;
	}
	printf(" Enter Zakat & Charity from 0-10: ");
	scanf("%d",&zakat);
	if(zakat<0 || zakat >10) {
	printf("\n\n Please enter a valid number");
	return 0;
	}
	printf(" Enter Social Behaviour from 0-10: ");
	scanf("%d",&socialBehaviour);
		if(socialBehaviour<0 || socialBehaviour >10) {
	printf("\n\n Please enter a valid number");
	return 0;
	}
	printf(" Enter Conflict Resolution Skills from 0-10: ");
	scanf("%d",&conflictSkills);
	if(conflictSkills <0 || conflictSkills >10) {
	printf("\n\n Please enter a valid number");
	return 0;
	}
	ci=(akhlaq*2.5)+(honesty*2.0)+(prayer*15.0)+(fasting*5)+(zakat*1.0)+(socialBehaviour*1.0)+(conflictSkills*1.0);
	
	printf(" Your character index is:%.1f\n",ci);
	if(ci>=85 && ci<=100)
	printf("\n\n Classification: Excellent Muslim Character \n Remarks: Role model for society");
	else if(ci>=70 && ci<=84)
	printf("\n\n Classification: Good Muslim Character \n Remarks: Practicing believer");
	else if(ci>=50 && ci<=69)
	printf("\n\n Classification: Average Character \n Remarks: Needs minor improvement");
	else if(ci>=30 && ci<=49)
	printf("\n\n Classification: Needs Improvement! \n Remarks: Work on Akhlaq & Ibadah");
	else
	printf("\n\n Classification: Weak Character \n Remarks: Requires serious guidance");
	

}
