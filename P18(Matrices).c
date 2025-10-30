#include<stdio.h>
#include<math.h>

void InputTwoMatricesAdd()
{
	int arr1[10][10], arr2[10][10], arr3[10][10], row1, column1, row2, column2, i, j, k, m, n;
	k=1;
	printf("Enter the number of rows for matrix %d:-",k);
	scanf("%d",&row1);
	printf("Enter the number of columns for matrix %d:-",k);
	scanf("%d",&column1);
	for(i=1;i<=row1;i++)
	{
		for(j=1;j<=column1;j++)
		{
			printf("Enter the %d element of %d row:-",i,j);
			scanf("%d",&arr1[i][j]);
		}
	}
	k=2;
	printf("Enter the number of rows for matrix %d:-",k);
	scanf("%d",&row2);
	printf("Enter the number of columns for matrix %d:-",k);
	scanf("%d",&column2);
	for(i=1;i<=row2;i++)
	{
		for(j=1;j<=column2;j++)
		{
			printf("Enter the %d element of %d row:-",i,j);
			scanf("%d",&arr2[i][j]);
		}
	}

	if((row1==row2) && (column1==column2))
	{
		for(m=1;m<=row1;m++)
		{	
			for(n=1;n<=column1;n++)
			{
				arr3[m][n]=arr1[m][n]+arr2[m][n];
				printf("%d\t",arr3[m][n]);
			}
			printf("\n");
		}
	}
	else
	{
		printf("Order of the matrices is not same and can't be added");
	}
}



void InputTwoMatricesSubtract()
{
	int arr1[10][10], arr2[10][10], arr3[10][10], row1, column1, row2, column2, i, j, k, m, n;
	k=1;
	printf("Enter the number of rows for matrix %d:-",k);
	scanf("%d",&row1);
	printf("Enter the number of columns for matrix %d:-",k);
	scanf("%d",&column1);
	for(i=1;i<=row1;i++)
	{
		for(j=1;j<=column1;j++)
		{
			printf("Enter the %d element of %d row:-",i,j);
			scanf("%d",&arr1[i][j]);
		}
	}
	k=2;
	printf("Enter the number of rows for matrix %d:-",k);
	scanf("%d",&row2);
	printf("Enter the number of columns for matrix %d:-",k);
	scanf("%d",&column2);
	for(i=1;i<=row2;i++)
	{
		for(j=1;j<=column2;j++)
		{
			printf("Enter the %d element of %d row:-",i,j);
			scanf("%d",&arr2[i][j]);
		}
	}

	if((row1==row2) && (column1==column2))
	{
		for(m=1;m<=row1;m++)
		{	
			for(n=1;n<=column1;n++)
			{
				arr3[m][n]=arr1[m][n]-arr2[m][n];
				printf("%d\t",arr3[m][n]);
			}
			printf("\n");
		}
	}
	else
	{
		printf("Order of the matrices is not same and can't be subtracted");
	}
}



void InputTwoMatricesMultiply()
{
	int arr1[10][10], arr2[10][10], arr3[10][10], row1, column1, row2, column2, i, j, k, m, n, q;
	k=1;
	printf("Enter the number of rows for matrix %d:-",k);
	scanf("%d",&row1);
	printf("Enter the number of columns for matrix %d:-",k);
	scanf("%d",&column1);
	for(i=1;i<=row1;i++)
	{
		for(j=1;j<=column1;j++)
		{
			printf("Enter the %d element of %d row:-",i,j);
			scanf("%d",&arr1[i][j]);
		}
	}
	k=2;
	printf("Enter the number of rows for matrix %d:-",k);
	scanf("%d",&row2);
	printf("Enter the number of columns for matrix %d:-",k);
	scanf("%d",&column2);
	for(i=1;i<=row2;i++)
	{
		for(j=1;j<=column2;j++)
		{
			printf("Enter the %d element of %d row:-",i,j);
			scanf("%d",&arr2[i][j]);
		}
	}

	if(column1==row2)
	{
		printf("Matrices can be multiplied\n");
		for(m=1;m<=row1;++m)
		{	
			for(n=1;n<=column2;++n)
			{
				arr3[m][n]=0;
				for(q=1;q<=column1;++q)
				{
					arr3[m][n]=arr3[m][n]+arr1[m][q]*arr2[q][n];	
				}
				printf("%d\t",arr3[m][n]);
			}
			printf("\n");
		}
	}
	else
	{
		printf("Matrices cannot be multiplied\n");
	}	
	
}



void InputMatrixTranspose()
{
	int arr1[10][10], arr2[10][10], row1, column1, row2, column2, i, j, m, n;
	printf("Enter the number of rows for the matrix:-");
	scanf("%d",&row1);
	printf("Enter the number of columns for the matrix:-");
	scanf("%d",&column1);
	for(i=1;i<=row1;i++)
	{
		for(j=1;j<=column1;j++)
		{
			printf("Enter the %d element of %d row:-",i,j);
			scanf("%d",&arr1[i][j]);
		}
	}
	for(m=1;m<=row1;m++)
	{	
		for(n=1;n<=column1;n++)
		{
			arr2[m][n]=arr1[n][m];
			printf("%d\t",arr2[m][n]);
		}
		printf("\n");
	}
}



void InputMatrixUpperLowerTriangular()
{
	int arr1[10][10], arr2[10][10], row1, column1, row2, column2, i, j, m, n;
	printf("Enter the number of rows for the matrix:-");
	scanf("%d",&row1);
	printf("Enter the number of columns for the matrix:-");
	scanf("%d",&column1);
	for(i=1;i<=row1;i++)
	{
		for(j=1;j<=column1;j++)
		{
			printf("Enter the %d element of %d row:-",i,j);
			scanf("%d",&arr1[i][j]);
		}
	}
	printf("The Upper Triangular Matrix is:-\n");
	for(m=1;m<=row1;m++)
	{	
		for(n=1;n<=column1;n++)
		{
			if(m>=n)
			{
				printf("%d\t",arr1[m][n]);
			}
		}
		printf("\n");
	}
	printf("The Lower Triangular Matrix is:-\n");
	for(m=1;m<=row1;m++)
	{	
		for(n=1;n<=column1;n++)
		{
			if(m<=n)
			{
				printf("%d\t",arr1[m][n]);
			}
		}
		printf("\n");
	}
}
void main()
{
	char n;
	printf("Select your choice:-\n");
	printf("a.Addition of two matrices\n");
	printf("b.Subtraction of two matrices\n");
	printf("c.Upper and Lower Triangular Matrix\n");
	printf("d.Transpose of matrices\n");
	printf("e.Product of two matrices\n");
	printf("Enter your choice:-");
	scanf("%c",&n);
	switch (n)
	{
		case 'a':
			InputTwoMatricesAdd();
			break;
		case 'b':
			InputTwoMatricesSubtract();
			break;
		case 'c':
			InputMatrixUpperLowerTriangular();
			break;
		case 'd':
			InputMatrixTranspose();
			break;
		case 'e':
			InputTwoMatricesMultiply();
			break;
	}
	
}
