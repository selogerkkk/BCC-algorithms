#include <stdio.h>

// 4. Contagem de Pares Distintos
int contarParesDistintos(int* arr, int n) {
    int count = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] != arr[j])
                count++;
        }
    }
    return count;
}

int main() {
    int n;
    printf("Contagem de Pares Distintos:\nDigite o tamanho do array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Digite os elementos do array: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Numero de pares distintos: %d\n", contarParesDistintos(arr, n));

    return 0;
}


