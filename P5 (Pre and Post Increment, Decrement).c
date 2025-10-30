#include <stdio.h>
int main()
{
	int a, size;
	printf("Enter a number:-");
	scanf("%d",&a);
	printf("Post Increment value is:%d\n",a++);
	printf("Pre Increment value is:%d\n",++a);
	printf ("Post Decrement value is:%d\n",a--);
	printf("Pre Decrement value is:-%d\n",--a);
	printf("Size of the value in memory is:%d\n",sizeof(a));
	return 0;
}



