#include <stdio.h>
#include <stdbool.h>

bool subsetSum(int* arr, int n, int target) {
    bool dp[n+1][target+1];
    for (int i = 0; i <= n; i++)
        dp[i][0] = true;
    for (int j = 1; j <= target; j++)
        dp[0][j] = false;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= target; j++) {
            if (j < arr[i-1])
                dp[i][j] = dp[i-1][j];
            else
                dp[i][j] = dp[i-1][j] || dp[i-1][j-arr[i-1]];
        }
    }
    return dp[n][target];
}

int main() {
    int n, target;
    printf("Problema da Soma de Subconjunto:\nDigite o tamanho do array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Digite os elementos do array: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("Digite o valor alvo: ");
    scanf("%d", &target);
    if (subsetSum(arr, n, target))
        printf("True\n");
    else
        printf("False\n");
    return 0;
}


