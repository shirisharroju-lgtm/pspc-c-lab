#include<stdio.h>
int main()
{
int n;
printf("enter the value\n");
scanf("%d",&n);
if ((n%5==0)||(n%3==0)) {
printf("the number is divisible\n" );
} else {
	printf("the number not divisible\n");
}
return 0;
}
