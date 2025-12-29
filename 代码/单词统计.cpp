#include <stdio.h>
#include <string.h>
int main()
{
	char word[1000000];
	int len,count=0;
	gets(word);
	len=strlen(word);
	for(int i=0;i<len;i++)
	{
		if(word[i]==' ')
		{
			count++;
		}
	}
	count++;
	printf("%d",count); 
	return 0;
} 
