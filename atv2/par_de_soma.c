#include <stdio.h>

// 1. Problema do Par de Soma
// retorna 1 se encontrou par, armazena índices em idx1 e idx2
int parDeSoma(int* arr, int n, int alvo, int* idx1, int* idx2) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == alvo) {
                *idx1 = i;
                *idx2 = j;
                return 1;
            }
        }
    }
    return 0;
}

int main() {
    int n, alvo;
    printf("Problema do Par de Soma:\nDigite o tamanho do array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Digite os elementos do array: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Digite o valor alvo: ");
    scanf("%d", &alvo);
    int idx1, idx2;
    if (parDeSoma(arr, n, alvo, &idx1, &idx2))
        printf("Indices do par: %d %d\n", idx1, idx2);
    else
        printf("Nao existe par.\n");

    return 0;
}


