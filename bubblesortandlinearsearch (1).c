#include<stdio.h>
void bubble(int a[],int n)
{
int a[],i,n,j;
for(i=0;i<n;i++)
scanf("%d",&a[i]);
for(i=0;i<n-1;i++)
for(j=0;j<n-1;j++) {
	if(a[j]>a[j+1])
}
temp=a[j];
a[j]=a[j+1];
a[j+1]=temp;

printf("sorted array =\n");
for(i=0;i<n;i++){
	printf("%d\t",a[i])
}
return bubble;
}

int linear search (int x[],int n,int key)
{
int i;
for(i=0;i<n;i++)
{
	if(a[i]==key)
	return i;
	}
	if (i>=n)
	return -1;	
	
}
void bubble(int a[],int n);
int linear search (int a[],int n,int key)
int main()
{
	
	
	
	int arr[100],n,i,op,s;
	printf("enter array values\n");
	scanf("%d",&n);
	printf("enter array value\n");
	for(i=0;i<n;i++)
	scanf("%d",&arr[i]);
	printf("Enter 1 for sorting 2 for searching 3 for exit\n");
	scanf("%d",&op);
	switch(op)
	{
	case 1= bubble sort(arr,n);
	break;
	case 2= printf("enter elements to search\n");
	scanf("%d",&s);
	pos=linear search(arr,n,s)
	if(pos==-1)
	else 
	printf("found at %d positions \n",pos);
	break;
	}
	}	
	

