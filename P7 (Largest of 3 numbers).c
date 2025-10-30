#include<stdio.h>
int main()
{
	int a,b,c;
	printf("Enter number 1:-");
	scanf("%d",&a);
	printf("Enter number 2:-");
	scanf("%d",&b);
	printf("Enter number 3:-");
	scanf("%d",&c);
	(a>b && a>c)?printf("%d is the greatest",a):(b>a && b>c)?printf("%d is the greatest",b):printf("%d is the greatest",c);
	return 0;
	
}


