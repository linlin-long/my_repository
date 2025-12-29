#include <stdio.h>
#include <stdlib.h>
int main()
{
	char s1[100],s2[100];
	gets(s1);
	gets(s2);
	int i=0;
	while(s1[i]!='\0')
	{
		i++;
	}
	int j=0;
	while(s2[j]!='\0')
	{
		s1[i]=s2[j];
		i++;
		j++;
	}
	s1[i]='\0';
	puts(s1);
	
	return 0;
	
} 
