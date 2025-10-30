#include<stdio.h>
void main()
{
	int n,first=0,second=1,sum=0,i;
	printf("Enter number of terms required:-");
	scanf("%d",&n);
	printf("%d\t",first);
	printf("%d\t",second);
	for(i=0;i<n-2;i++)
	{
		sum=first+second;
		printf("%d\t",sum);
		first=second;
		second=sum;
	}
}




