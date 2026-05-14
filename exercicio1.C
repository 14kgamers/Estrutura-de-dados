#include <stdio.h>

int main() {
    int vetor5[5];
    printf("Digite 5 números inteiros:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &vetor5[i]);
    }
    
    printf("Vetor lido: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", vetor5[i]);
    }
    printf("\n");

    int vetor10[10], soma = 0;
    printf("\nDigite 10 números inteiros para calcular a soma:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &vetor10[i]);
        soma += vetor10[i];
    }
    printf("Soma dos elementos: %d\n", soma);

    float vetorReal[10], maior, menor;
    printf("\nDigite 10 números reais:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%f", &vetorReal[i]);
    }
    
    maior = menor = vetorReal[0];
    for (int i = 1; i < 10; i++) {
        if (vetorReal[i] > maior) {
            maior = vetorReal[i];
        }
        if (vetorReal[i] < menor) {
            menor = vetorReal[i];
        }
    }
    printf("Maior valor: %.2f\n", maior);
    printf("Menor valor: %.2f\n", menor);
    
    int n;
    printf("\nDigite o tamanho do vetor para busca:\n");
    scanf("%d", &n);
    int vetorBusca[n], numero, encontrado = -1;
    printf("Digite %d números:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &vetorBusca[i]);
    }
    printf("Digite o número a ser buscado:\n");
    scanf("%d", &numero);
    for (int i = 0; i < n; i++) {
        if (vetorBusca[i] == numero) {
            encontrado = i;
            break;
        }
    }
    if (encontrado != -1) {
        printf("Número encontrado na posição: %d\n", encontrado);
    } else {
        printf("Número não encontrado\n");
    }
    
    printf("\nDigite o tamanho dos vetores para soma e subtração:\n");
    scanf("%d", &n);
    int vetorA[n], vetorB[n], vetorSoma[n], vetorSub[n];
    printf("Digite %d números para o primeiro vetor:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &vetorA[i]);
    }
    printf("Digite %d números para o segundo vetor:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &vetorB[i]);
    }
    for (int i = 0; i < n; i++) {
        vetorSoma[i] = vetorA[i] + vetorB[i];
        vetorSub[i] = vetorA[i] - vetorB[i];
    }
    printf("Vetor soma: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", vetorSoma[i]);
    }
    printf("\nVetor subtração: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", vetorSub[i]);
    }
    printf("\n");
    
    printf("\nDigite o tamanho do vetor para multiplicação:\n");
    scanf("%d", &n);
    int vetorMult[n], multiplicador;
    printf("Digite %d números:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &vetorMult[i]);
    }
    printf("Digite o número multiplicador:\n");
    scanf("%d", &multiplicador);
    printf("Vetor multiplicado: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", vetorMult[i] * multiplicador);
    }
    printf("\n");
    
    return 0;
}