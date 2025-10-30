#include<stdio.h>
#include<math.h>
void main()
{
	float p,r,t,si,ci,amt1,amt2;
	//For Simple Interest
	printf("Enter the Principle Amount:-");
	scanf( "%f",&p);
	printf("Enter the Rate of Interest:-");
	scanf( "%f",&r);
	printf("Enter the Time Period:-");
	scanf( "%f",&t);
	si=((p*r*t)/100);
	amt1=p+si;
	printf("The Simple Interest is:-%f\n",si);
	printf("The Amount to be paid on Simple Interest:-%f\n",amt1);
	//For Compound Interest
	amt2=p*pow((1+r/100),t) ;
	ci=amt2-p;
	printf("The Compound Interest is:-%f\n",ci);
	printf("The Amount to be paid on Compound Interest:-%f\n",amt2);
}



