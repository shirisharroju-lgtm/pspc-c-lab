#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter three values");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b)
	{
		printf("%d is greatest",a);
	}
	else
	{
		if(b>c)
		{
			printf("%d is greater",b);
		}else
		{
			printf("%d is greater",c);
		}
	  
	}
	return 0;
}
