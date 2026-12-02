#include<stdio.h>
#include<string.h>
int main ()
{
char s[100];
int i,count=0;
printf("enter the word");
scanf("%s",s);
	for (i=0;s[i]!='\0';i++)
	{
	if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i]== 'u')
	count++;	
		
	}
	printf("number of vowels in the word =%d",count);
	
	return 0;
	
}
