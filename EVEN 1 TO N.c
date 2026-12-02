#include<stdio.h>
int main()
{
	int n,i;
	printf("enter a value\n");
	scanf("%d",&n);
	i=1;
	while(i<=n)
	{
		if(i%2==0)
		printf("%d\t",i);
		i++;
	}
}


