#include <stdio.h>

float calcular_media(int v[]) {
    int soma = 0;
    for(int i = 0; i < 10; i++)
        soma += v[i];
    return soma / 10.0;
}

int maior_valor(int v[]) {
    int maior = v[0];
    for(int i = 1; i < 10; i++)
        if(v[i] > maior) maior = v[i];
    return maior;
}

int menor_valor(int v[]) {
    int menor = v[0];
    for(int i = 1; i < 10; i++)
        if(v[i] < menor) menor = v[i];
    return menor;
}

int contar_pares(int v[]) {
    int cont = 0;
    for(int i = 0; i < 10; i++)
        if(v[i] % 2 == 0) cont++;
    return cont;
}

int main() {
    int vet[10];

    printf("Digite 10 numeros inteiros:\n");
    for(int i = 0; i < 10; i++)
        scanf("%d", &vet[i]);

    printf("\nMedia = %.2f\n", calcular_media(vet));
    printf("Maior valor = %d\n", maior_valor(vet));
    printf("Menor valor = %d\n", menor_valor(vet));
    printf("Quantidade de pares = %d\n", contar_pares(vet));

    return 0;
}