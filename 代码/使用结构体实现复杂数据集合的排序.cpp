#define  _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>

typedef  struct number
{
	char name[20];
	double Gz;
}gzs ;
int main()
{
	int n;
	double x, y, z,t;
	scanf("%d", &n);
	gzs *gz = (gzs*)malloc((n+1)*sizeof(gzs));
	for (int i = 1; i <=n; i++)
	{
		scanf("%s ", gz[i].name);
		scanf("%lf",&x);
		scanf("%lf",&y);
		scanf("%lf",&z);
		gz[i].Gz = x + y - z;
	}
	/*for (int i = 1; i <= n ; i++)
	{
		for (int j = 1; j <= n - i; j++)
		{
			if (gz[j].Gz >gz[j+1].Gz)
			{
				gz[0] = gz[j];
				gz[j] = gz[j + 1];
				gz[j + 1] = gz[0];
			}
		}
		
	}*/
	for(int i=1;i<=n;i++)
		printf("%s  %.2lf\n", gz[i].name, gz[i].Gz);
	return 0;
}
