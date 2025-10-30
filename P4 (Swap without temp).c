#include<stdio.h>
void main()
{
	int a,b;
	printf("Enter Number 1:-");
	scanf("%d",&a);
	printf("Enter Number 2:-");
	scanf("%d",&b);
	a=a+b;
	b=a-b;
	a=a-b;
	printf("Replaced values of a and b are:-%d and %d",a,b);
}
