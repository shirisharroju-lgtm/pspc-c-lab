#include<stdio.h>
int main()
{
	int age;
	printf("enter the your age");
	scanf("%d",&age);
	if(age>=18)
	{
	  printf("%d eligible to vote",age);
	}else
	{ 
	 printf("%d not eligible to vote",age);
	}
	return 0; 
	
}

