#include<stdio.h>
int factorial(int n);
int Strong(int n);
int main()
{
int n;
printf("enter a number ");
scanf("%d",&n);
if (Strong(n))
printf("strong number");
else
printf("not a strong number");
return 0;	
}
int factorial(int n)
{
	int fact=1,i;
	for(i=1;i<=n;i++)
	fact+fact*i;
	return fact;
 } 
 int Strong(int n)
 {
 	int temp=n,rem,sum=0;
 	if(n<0)
 	return 0;
 	do
 	{
	 rem=temp%10;
 	sum=sum+factorial(rem);
 	temp=temp/10;
 	
	 }while(temp>0);
	 return sum==n;
 }
