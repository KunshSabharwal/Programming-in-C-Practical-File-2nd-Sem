#include <stdio.h>
void main()
{
	int n, num, ReversedNumber=0, remainder;
	printf("Enter an integer:-");
	scanf("%d",&num);
	n=num;
	while(num != 0) 
	{
		remainder = num % 10;
		ReversedNumber=ReversedNumber * 10 + remainder;
		num/= 10;
	}
	if(n==ReversedNumber)
	{
		printf("Number is a Palindrome");
	}
	else
		printf("Number is not a Palidrome");
}


