#include<stdio.h>
#include<math.h>
int factorial(int n1)
{
	int fact, i;
	fact=1;
	for(i=n1;i>0;i--)
	{
		fact=fact*i;
	}
	return fact;
}
void main()
{
	int n,j;
	float x,ans1,finalans=0.0,fact1,ans2;
	printf("Enter the value of n:-");
	scanf("%d",&n);
	printf("Enter the value of x:-");
	scanf("%f",&x);
	for(j=2;j<=n;j++)
	{
		fact1=factorial(j);
		ans1=0.0;
		ans1=ans1+pow(x,j);
		ans2=ans1/fact1;
		finalans=finalans+ans2;
	}
	printf("%f",1.0+finalans);
	
}



