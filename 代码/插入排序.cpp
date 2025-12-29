#define  _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[10000];
    int num;
    int i, j;
    for ( i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for ( i = 0; i < n; i++)
    {
        num = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > num)
        {
            a[j + 1] = a[j];//下一项等于当前项
            j = j - 1;
        }
        a[j + 1] = num;//当前项值改变
    }
    for (i = 0; i < n; i++)
    {
        printf("%d  ",a[i]);
    }
    return 0;
}
