#include<stdio.h>
#include<string.h>
int main()
{
	char s1[100],s2[100];
	printf("enter the word\n");
	scanf("%s",s1);
	printf("enter the word\n");
	scanf("%s",s2);
	if (strcmp(s1,s2)==0)
	printf("equal");
	else
	printf("not equal");
	return 0;
	




}
