#include<stdio.h>
#include<math.h>
int main()
{
int n,i,x,y,rem,sum=0,c=0;
printf("enter the value\n");
scanf("%d",&n);


x=n;
while(x>0) {
	c++;
	x=x/10;
} x=n;
	for (i=1;i<=c;i++) {
		if (x>0) {
		rem=x%10;
	sum=sum+pow(rem,c);
	x=x/10;
	
}
}
	y=n;
	if (sum==y) {
		printf("ARMSTRONG NUMBER\t");
	} else {
		printf("NOT AN ARMSTRONG NUMBER\t");
	}
	return 0;
	
}
