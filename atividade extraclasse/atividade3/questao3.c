#include <stdio.h>

int somar_digitos(int n) {
    int soma = 0;
    while(n > 0) {
        soma += n % 10;
        n /= 10;
    }
    return soma;
}

int main() {
    int n;
    printf("Digite um numero inteiro: ");
    scanf("%d", &n);

    printf("Soma dos digitos = %d\n", somar_digitos(n));

    return 0;
}