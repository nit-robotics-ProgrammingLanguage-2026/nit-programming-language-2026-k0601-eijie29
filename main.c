#include <stdio.h>

double main(void)
{
    int n;
    scanf("%d", &n);
    /* TODO: n が負なら NG、そうでなければ 1+2+...+n を for 文で計算して表示 */
    if (n < 0) {
        printf("NG\n");
    } 
    else 
    {
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            sum += i;
        }
        
        printf("%d\n", sum);
    }
    return 0;
}
