#include <stdio.h>

int main() {
    int n;
    
    // Buscar número em um vetor
    printf("Digite o tamanho do vetor para busca: ");
    scanf("%d", &n);
    int vetorBusca[n], numero, encontrado = -1;
    printf("Digite %d números:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &vetorBusca[i]);
    }
    printf("Digite o número a ser buscado: ");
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
    
    // Soma e subtração de dois vetores
    printf("\nDigite o tamanho dos vetores: ");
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
    
    // Multiplicação dos elementos de um vetor
    printf("\nDigite o tamanho do vetor para multiplicação: ");
    scanf("%d", &n);
    int vetorMult[n], multiplicador;
    printf("Digite %d números:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &vetorMult[i]);
    }
    printf("Digite o número multiplicador: ");
    scanf("%d", &multiplicador);
    printf("Vetor multiplicado: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", vetorMult[i] * multiplicador);
    }
    printf("\n");
    
    // Produto escalar de dois vetores
    printf("\nDigite o tamanho dos vetores para o produto escalar: ");
    scanf("%d", &n);
    int vetorProdA[n], vetorProdB[n], produtoEscalar = 0;
    printf("Digite %d números para o primeiro vetor:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &vetorProdA[i]);
    }
    printf("Digite %d números para o segundo vetor:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &vetorProdB[i]);
    }
    for (int i = 0; i < n; i++) {
        produtoEscalar += vetorProdA[i] * vetorProdB[i];
    }
    printf("Produto escalar: %d\n", produtoEscalar);
    
    // Divisão elemento a elemento entre dois vetores
    float vetorDiv[n];
    printf("\nVetor divisão: ");
    for (int i = 0; i < n; i++) {
        if (vetorB[i] != 0) {
            vetorDiv[i] = (float)vetorA[i] / vetorB[i];
            printf("%.2f ", vetorDiv[i]);
        } else {
            printf("Erro(Divisão por zero) ");
        }
    }
    printf("\n");
    
    // Inverter a ordem dos elementos de um vetor
    printf("\nDigite o tamanho do vetor para inversão: ");
    scanf("%d", &n);
    int vetorInvert[n];
    printf("Digite %d números:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &vetorInvert[i]);
    }
    printf("Vetor invertido: ");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", vetorInvert[i]);
    }
    printf("\n");
    
    return 0;
}