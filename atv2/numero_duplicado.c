#include <stdio.h>

// 3. Busca de Número Duplicado
// Retorna o número duplicado ou -1 se não existir
int numeroDuplicado(int* arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j])
                return arr[i];
        }
    }
    return -1;
}

int main() {
    int n;
    printf("Busca de Numero Duplicado:\nDigite o tamanho do array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Digite os elementos do array: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    int dup = numeroDuplicado(arr, n);
    if (dup != -1)
        printf("Numero duplicado: %d\n", dup);
    else
        printf("Nao existe numero duplicado.\n");

    return 0;
}


