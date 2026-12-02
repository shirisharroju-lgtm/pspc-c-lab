#include<stdio.h>
int  main()
{
	int a[10][10],B[10][10],C[10][10];
	int i,j,r,c;
	printf("enter the rows and columns");
	scanf("%d%d",&r,&c);
	printf("Enter matrix A\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
	{
	scanf("%d",&a[i][j]);
	}
	printf("\n");
}
	printf("Enter matrix B\n");
	for(i=0;i<r;i++){
		for(j=0;j<c;j++)
		{
			scanf("%d",&B[i][j]);
		}
	}
	for(i=0;i<r;i++){
		for(j=0;j<c;j++)
		{
		C[i][j]=a[i][j]+B[i][j];	
		}
	}
	printf("The Resultant Matrix");
	for(i=0;i<r;i++){
		for(j=0;j<c;j++)
		{printf("%d ",C[i][j]);
		}
		printf("\n");
	}
	return 0;
	
}
