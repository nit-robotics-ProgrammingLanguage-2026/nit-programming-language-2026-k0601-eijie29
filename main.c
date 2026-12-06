#include <stdio.h>

int main(void)
{
    long long n;
    if (scanf("%lld", &n) != 1) {
        return 1;
    }
    /* TODO: n が負なら NG、そうでなければ 1+2+...+n を for 文で計算して表示 */
    if (n < 0) {
        printf("NG\n");
    } else {
        long long sum = 0;
        for (long long i = 1; i <= n; i++) {
            sum += i;
        }
        printf("%lld\n", sum);
    }
    return 0;
}