#include<stdio.h>
#include<string.h>
void main()
{
	char str1[100];
	int i, j, len, flag=1;
	printf("Enter the string:-");
	gets(str1);
	len=strlen(str1);
	for(i=0,j=len-1;i<len/2;i++,j--)
	{
		if(str1[i]!=str1[j])
		{
			flag=0;
		}
	}
	if(flag==1)
	{
		printf("The string entered is a palindrome");
	}
	else
	{
		printf("The string entered is not a palindrome");
	}
}




