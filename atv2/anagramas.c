#include <stdio.h>
#include <stdbool.h>

// 5. Verificação de Anagramas
void contagemChar(const char* str, int* freq) {
    for (int i = 0; i < 256; i++) freq[i] = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        freq[(unsigned char)str[i]]++;
    }
}

bool saoAnagramas(const char* s1, const char* s2) {
    int freq1[256], freq2[256];
    contagemChar(s1, freq1);
    contagemChar(s2, freq2);
    for (int i = 0; i < 256; i++)
        if (freq1[i] != freq2[i])
            return false;
    return true;
}

int main() {
    char s1[201], s2[201];
    printf("Verificacao de Anagramas:\nDigite a primeira string: ");
    scanf(" %[^\n]", s1);
    printf("Digite a segunda string: ");
    scanf(" %[^\n]", s2);
    if (saoAnagramas(s1, s2))
        printf("Sim\n");
    else
        printf("Nao\n");

    return 0;
}


