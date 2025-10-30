#include<stdio.h>
#include<math.h>
int main()
{
	float a,b,c,temp;
	printf("Enter the value of a:-");
	scanf("%f",&a);
	printf("Enter the value of b:-");
	scanf("%f",&b);
	printf("Enter the value of c:-");
	scanf("%f",&c);
	temp=b;
	b=b*(pow((4*a*c),0.5));
	printf("Value of b is:-%f\n",b);
	b=temp;
	b=pow(a,2)+(b*c);
	printf("Value of b is:-%f\n",b);
	return 0;
		
}


