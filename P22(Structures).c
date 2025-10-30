#include<stdio.h>
#include<string.h>
void main()
{
	struct table1{
		int rollno;
		char name[100];
		char branch[100];
		char section[10];
		float percentage;
	};
	int i, x, j;
	struct table1 var[100];
	printf("Enter the number of records:-");
	scanf("%d",&x);
	for(i=0;i<x;i++)
	{
		printf("Enter Roll Number of %d student:-",i+1);
		scanf("%d",&var[i].rollno);
		printf("Enter Name of %d student:-",i+1);
		scanf("%s",&var[i].name);
		printf("Enter Branch of %d student:-",i+1);
		scanf("%s",&var[i].branch);
		printf("Enter Section of %d student:-",i+1);
		scanf("%s",&var[i].section);
		printf("Enter Percentage of %d student:-",i+1);
		scanf("%f",&var[i].percentage);
	}
	printf("\nThe Student's List is:-\n");
	for(j=0;j<x;j++)
	{
		printf("\nRoll Number:-%d\n Name:-%s\n Branch:-%s\n Section:-%s\n Percentage:-%f\n",var[j].rollno,var[j].name,var[j].branch,var[j].section,var[j].percentage);
	}
}
