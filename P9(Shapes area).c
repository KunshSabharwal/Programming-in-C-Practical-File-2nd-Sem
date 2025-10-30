#include <stdio.h>
#include<math.h>
int main()
{
	int n;
	float side, ans, circle_radius, ans2, len, bre, ans3, slen, cone_radius, ans4, chei, cy_radius, ans5;
	printf("Enter the respective number associated with the shape whose area you want to find:-\n");
	printf("1.Square\n");
	printf("2.Circle\n");
	printf("3.Rectangle\n");
	printf("4.Cone\n");
	printf("5.Cylinder\n");
	printf("Enter your choice:-");
	scanf("%d",&n);
	switch(n)
	{
		case 1:
			printf("Enter the Square's side:-");
			scanf("%f",&side);
			ans=pow(side,2);
			printf("The Square whose side is %f has area %f",side,ans);
			break;
		case 2:
			printf("Enter the Circle's radius:-");
			scanf("%f",&circle_radius);
			ans2=3.14*pow(circle_radius,2);
			printf("The Circle whose radius is %f has area %f",circle_radius,ans2);
			break;
		case 3:
			printf("Enter the Rectangle's length:-");
			scanf("%f",&len);
			printf("Enter the Rectangle's breadth:-");
			scanf("%f",&bre);
			ans3=len*bre;
			printf("The area of the Rectangle with the length of %f and breadth as %f is %f",len,bre,ans3);
			break;
		case 4:
			printf("Enter the Cone's slant height:-");
			scanf("%f",&slen);
			printf("Enter the Cone's radius:-");
			scanf("%f",&cone_radius);
			ans4=3.14*pow(cone_radius,2)+3.14*cone_radius*slen;
			printf("The area of the Cone with slant height %f and radius %f is %f",slen,cone_radius,ans4);
			break;
		case 5:
			printf("Enter the Cylinder's height:-");
			scanf("%f",&chei);
			printf("Enter the Cylinder's radius:-");
			scanf("%f",&cy_radius);
			ans5=2*3.14*pow(cy_radius,2)+3.14*cy_radius*chei;
			printf("The area of the Cylinder with height %f and radius %f is %f",chei,cy_radius,ans5);
			break;
			
	}
	return 0;
}





			
			
			




