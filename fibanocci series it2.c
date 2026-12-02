#include<stdio.h>
fibonacci(int n);
int main()
{
int n;
printf("enter the number of terms");
scanf("%d",&n);
fibonacci(n);
return 0;
}
fibonacci(int n);
int a=0,b=1,c,i,n;
for (i=1;i<=n;i++)
{
printf("%d",a);
c=a+b;
a=b;
b=c;
}
	
	
}
