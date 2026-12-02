#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter the sides of triangle\n");
	scanf("%d%d%d",&a,&b,&c);
	if ((a==b)&&(b==c)&&(c==a)){
	printf("It is a EQUILATERAL TRIANGLE\n");
	} else if ((a==b)||(b==c)||(c==a)) {
	printf("It is a ISOCELLES TRIANGLE\n");
	} else {
		printf("It is a SCALENE TRIANGLE");
	}
	return 0;
	
	
}
