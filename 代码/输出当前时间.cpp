#include <time.h>
#include <stdio.h>
int main()
{

time_t lt;
struct  tm*gmtime(const time_t *timer);
struct tm st,*pt;
lt=time(NULL);
printf("The Calendar time now is %ld\n",lt);
//lt =2147483647;
printf("The bug time(local) is %s\n",ctime(&lt)); 
pt=gmtime(&lt);
printf("The bug time(UTC) is %s",asctime(pt));
pt=localtime(&lt);
printf("The bug time(local) is %s\n",asctime(pt));
//system("pause");
return 0;
}
