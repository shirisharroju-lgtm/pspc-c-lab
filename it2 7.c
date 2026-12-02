#include<stdio.h>
int main ()
{
char s[100];
int i,c1=0,c2=0;
printf("enter the word");
scanf("%s", s);
for (i=0;s[i] != '\0';i++)	
if ( s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i]== 'u') 
c1++;
else 
c2++;
printf("number of vowels=%d\n",c1);
printf("number of consonants=%d\n",c2);
return 0;
	
	
	
}
