#include <stdio.h>

int main() {
    int V;
    int moedas[] = {100, 50, 25, 10, 5, 1};
    int n_moedas = 6;
    int qtd = 0;

    if (scanf("%d", &V) != 1) {
        return 0;
    }

    for (int i = 0; i < n_moedas; i++) {
        if (V == 0) break;
        int usar = V / moedas[i];
        qtd += usar;
        V -= usar * moedas[i];
    }

    printf("%d\n", qtd);
    return 0;
}


