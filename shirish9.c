#include<stdio.h>
int main()
{
int n,i;
unsigned long long factorial=1;
printf("enter the value\n");
scanf("%d",&n);
if (n<0) {
	printf("factorial not possible\n");
}	else {
	for (i=1;i<=n;i++) {
		factorial*=i;
	}
	printf("factorial of a %d= %llu",n,factorial);
}
	return 0;
	
	
	
	
}
