#include <stdio.h>
#include <stdbool.h>
#include <string.h>

// 2. Verificação de Palíndromo
bool ehPalindromo(const char* str) {
    int l = 0;
    int r = strlen(str) - 1;
    while (l < r) {
        if (str[l] != str[r])
            return false;
        l++;
        r--;
    }
    return true;
}

int main() {
    char buffer[201];
    printf("Verificação de Palindromo:\nDigite a string: ");
    scanf(" %[^\n]", buffer);
    if (ehPalindromo(buffer))
        printf("Sim\n");
    else
        printf("Nao\n");

    return 0;
}


