#include<stdio.h>
int main()
{
	int num1;
	printf("Enter a number:-");
	scanf("%d",&num1);
	((num1%2)==0)? printf("The number entered i.e. %d is even",num1):printf("The number entered i.e. %d is odd",num1);
    return 0;
}




