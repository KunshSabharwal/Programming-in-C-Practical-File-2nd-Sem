#include<stdio.h>
void main()
{
	int a,b, temp;
	printf("Enter Number 1:-");
	scanf("%d",&a);
	printf("Enter Number 2:-");
	scanf("%d",&b);
	temp=a;
	a=b;
	b=temp;
	printf("The Replaced values of a and b are:-%d and %d\n",a,b);
}


