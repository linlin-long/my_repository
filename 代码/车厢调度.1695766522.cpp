#include  <stdio.h>
int main ()
{
	int a,b,c,d;
	int count=0,n;
	scanf ("%d",&a);
	n=a;
	for(b=1;b<=a;a--)
	{
		scanf ("%d",&c);
		if(count==0)
		d=c;
		else
		d--;
		if(c==d)
		count++;
		
	}
	if(count==n)
	printf ("YES");
	else printf ("NO");
	return 0;
}
