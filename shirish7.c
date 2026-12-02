#include<stdio.h>
int main()
{
int a,b,temp;
printf("enter values\n");
scanf("%d%d",&a,&b);
temp=a;
a=b;
b=temp;
printf("after swapping numbers a=%d b=%d",a,b);	
	return 0;
	
	
}
