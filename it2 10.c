#include<stdio.h>
int main ()
{

char s[100];
int i;
printf("enter the word");
scanf("%s", s);
for(i=0;s[i]!='\0';i++)
{
	if(s[i]>='a' && s[i]<='z')
	s[i]= s[i]- 32;
	
}     
printf("in uppercase=%s",s);
return 0;
}
