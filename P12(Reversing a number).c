#include <stdio.h>
void main()
{
	int num, ReversedNumber=0,remainder;
	printf("Enter an integer:-");
	scanf("%d",&num);
	while(num != 0) 
	{
		remainder = num % 10;
		ReversedNumber=ReversedNumber * 10 + remainder;
		num/= 10;
	}
	printf("Reversed Number:-%d", ReversedNumber);
}


