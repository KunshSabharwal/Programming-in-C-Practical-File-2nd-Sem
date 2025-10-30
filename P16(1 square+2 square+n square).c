#include<stdio.h>
#include<math.h>
void main()
{
	int n, i, ans;
	ans=0;
	printf("Enter the value of n:-");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		ans=ans+pow(i,2);
	}
	printf("%d",ans);
}



