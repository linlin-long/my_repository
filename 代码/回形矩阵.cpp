#include <stdio.h>
int main()
{
    int n, i = 0, j = 0, a[20][20] = {0}, tot = 0;
    scanf("%d", &n);
    int num = a[0][0] = 1;			//无论如何他都从数组的第一个开始吧 
    while (num < n*n){			//那它总共需要N*N个数字吧 
        while (j+1 < n && !a[i][j + 1]){
			a[i][++j] = ++num;
		}  
        while (i +1 < n && !a[i + 1][j]){
			a[++i][j] = ++num;
		} 
        while (j-1 >= 0 && !a[i][j - 1]){
			a[i][--j] = ++num;
		}
        while (i -1>= 0 && !a[i - 1][j]){
			a[--i][j] = ++num;
		}
		 
    }
    for (i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}



