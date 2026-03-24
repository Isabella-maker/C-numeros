#include <stdio.h>

int main() {
    int contador = 0;
    int positivos = 0;
    int negativos = 0;
    float numero, soma = 0;

    while (1) {
        printf("Digite um número (0 para sair): ");
        scanf("%f", &numero);

        if (numero == 0) {
            break;
        }

        contador++;
        soma += numero;

        if (numero > 0) {
            positivos++;
        } else {
            negativos++;
        }
    }

    printf("\nResultados:\n");
    printf("Quantidade de números digitados: %d\n", contador);
    printf("Positivos: %d\n", positivos);
    printf("Negativos: %d\n", negativos);
    printf("Soma total: %.2f\n", soma);

    return 0;
}