#include <stdio.h>

int stairs(int n) {
    if (n == 0 || n == 1)
        return 1;
    int dp[n+1];
    dp[0] = 1;
    dp[1] = 1;
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}

int main() {
    int n;
    printf("Problema da Escada:\nDigite o número de degraus: ");
    scanf("%d", &n);
    printf("Número de maneiras de subir: %d\n", stairs(n));
    return 0;
}