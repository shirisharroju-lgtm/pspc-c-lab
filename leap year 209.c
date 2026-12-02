#include<stdio.h>
int main ()
{
	int y;
	printf("enter any year");
	scanf("%d",&y);
	if (y%4==0)
	{
		printf("%d is a leap year");
	}else
	{
		printf("%d is not leap year");
	}
	return 0;
	


}
