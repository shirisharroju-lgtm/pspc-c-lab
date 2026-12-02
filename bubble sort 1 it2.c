#include<stdio.h>
int main()
{
int a[100],i,n,temp,j;
printf("enter the no of array values\n");
scanf("%d",&n);
printf("enter %d elements to array\n",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
	}
	for(i=0;i<n-1;i++)
	for(j=0;j<n-1;j++)
	if(a[j]>a[j+1])
	{
	temp=a[j];
	a[j]=a[j+1];
	a[j+1]=temp;
		
		}
		printf("the sorted array =\n");
		for(i=0;i<n;i++)
		{
			printf("%d\t",a[i]);
			
			}	
	return 0;
	
}
