#include<stdio.h>
void swap(int a,int b)
{
int temp;
temp=a;
a=b;
b=temp;
printf("after swapping x=%d, y=%d\n",a,b);
}
int main()
{

int a,b;
printf("enter two numbers to swap\n");
scanf("%d %d",&a,&b);
printf("before swapping numbers x=%d,y=%d\n",a,b);
swap(a,b);

return 0;	
	
	
}
