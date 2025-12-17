#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[101];
    int inicio;
    int fim;
} Atividade;

void troca(Atividade *a, Atividade *b) {
    Atividade tmp = *a;
    *a = *b;
    *b = tmp;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    Atividade atividades[1000];

    for (int i = 0; i < n; i++) {
        scanf("%100s %d %d", atividades[i].nome, &atividades[i].inicio, &atividades[i].fim);
    }

    // ordenar por horário de término (fim) crescente - bubble sort simples
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (atividades[j].fim > atividades[j + 1].fim) {
                troca(&atividades[j], &atividades[j + 1]);
            }
        }
    }

    int cont = 0;
    int ultimo_fim = -1;

    for (int i = 0; i < n; i++) {
        if (atividades[i].inicio >= ultimo_fim) {
            cont++;
            ultimo_fim = atividades[i].fim;
        }
    }

    printf("%d\n", cont);
    return 0;
}


