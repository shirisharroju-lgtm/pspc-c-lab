#include<stdio.h>
int prime(int n)
{
	int i,c=0;
	for(i=1;i<=n;i++)
	{
	if(n%i==0)
	c++;	
		
	}
	if(c==2)
	printf("PRIME NUMBER");
	else
	printf("NOT A PRIME NUMBER");	
}
int main()
{
	int n;
printf("enter a number");
scanf("%d",&n);
prime(n);	
	
}
