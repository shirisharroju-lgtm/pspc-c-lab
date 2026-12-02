#include<string.h>
#include<stdio.h>
int main()
{
char s[100],t;
int n,i;
scanf("%s",s);
n = strlen(s);

for(i=0;i<n/2;i++) {
t=s[i];
s[i]=s[n-1-i];
s[n-1-i]=t;
}
printf("%s",s);
return 0;
	
	
}
