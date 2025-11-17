#include <stdio.h>

float somar(float a, float b) {
    return a + b;
}

float subtrair(float a, float b) {
    return a - b;
}

float multiplicar(float a, float b) {
    return a * b;
}

float dividir(float a, float b) {
    if(b == 0) return -1; 
    return a / b;
}

int main() {
    float a, b;
    int op;

    printf("Digite o primeiro valor: ");
    scanf("%f", &a);

    printf("Digite o segundo valor: ");
    scanf("%f", &b);

    printf("\nEscolha a operacao:\n");
    printf("1 - Somar\n2 - Subtrair\n3 - Multiplicar\n4 - Dividir\n");
    scanf("%d", &op);

    switch(op) {
        case 1:
            printf("Resultado = %.2f\n", somar(a, b));
            break;
        case 2:
            printf("Resultado = %.2f\n", subtrair(a, b));
            break;
        case 3:
            printf("Resultado = %.2f\n", multiplicar(a, b));
            break;
        case 4:
            if(b == 0)
                printf("Erro: divisao por zero!\n");
            else
                printf("Resultado = %.2f\n", dividir(a, b));
            break;
        default:
            printf("Operacao invalida!\n");
    }

    return 0;
}