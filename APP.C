#include <stdio.h>
#include <ctype.h>

int main() {
    float peso;
    float altura;
    float imc;
    char continuar;
    int entrada_valida;
    float soma_imc = 0.0;
    int contador_calculos = 0;

    // Título do programa
    printf("=========================\n");
    printf("  DESCUBRA O SEU IMC\n");
    printf("=========================\n\n");

    // Permite que o usuário decida se quer iniciar o cálculo.
    do {
        printf("Deseja calcular o IMC? (s/n): ");
        scanf(" %c", &continuar);
        if (tolower(continuar) != 's' && tolower(continuar) != 'n') {
            printf("Resposta invalida. Por favor, digite 's' para sim ou 'n' para nao.\n");
        }
    } while (tolower(continuar) != 's' && tolower(continuar) != 'n');

    // Inicia o laço principal para múltiplos cálculos.
    while (tolower(continuar) == 's') {

        // Validação de entrada para o peso
        do {
            printf("Digite seu peso em kg: ");
            entrada_valida = scanf("%f", &peso);
            if (entrada_valida != 1 || peso <= 0) {
                printf("Erro: Entrada invalida. Por favor, pressione a tecla enter e tente novamente.\n");
                // Limpa o buffer para evitar loops infinitos.
                while (getchar() != '\n' && getchar() != EOF);
            }
        } while (entrada_valida != 1 || peso <= 0);

        // Validação de entrada para a altura
        do {
            printf("Digite sua altura em metros: ");
            entrada_valida = scanf("%f", &altura);          
            if (entrada_valida != 1 || altura <= 0) {
                printf("Erro: Entrada invalida. Por favor, pressione enter e tente novamente.\n");
                // Limpa o buffer.
                while (getchar() != '\n' && getchar() != EOF);
            }
        } while (entrada_valida != 1 || altura <= 0);

        // Cálculo e exibição do IMC 
        imc = peso / (altura * altura);
        printf("Seu IMC e: %.2f\n", imc);

        // Classificação do IMC.
        if (imc < 18.5) {
            printf("Voce esta abaixo do peso ideal.\n");
        } else if (imc >= 18.5 && imc < 24.9) {
            printf("Seu peso esta na faixa ideal (peso normal).\n");
        } else {
            printf("Voce esta com sobrepeso.\n");
        }
        
        // Acumula dados para a média
        soma_imc += imc;
        contador_calculos++;       
        // Validação de entrada para continuar ou encerrar
        do {
            printf("Deseja calcular outro IMC? (s/n): ");
            scanf(" %c", &continuar);
            if (tolower(continuar) != 's' && tolower(continuar) != 'n') {
                printf("Resposta invalida. Por favor, digite 's' para sim ou 'n' para nao.\n");
            }
        } while (tolower(continuar) != 's' && tolower(continuar) != 'n');

    }
    // Relatório final de execução
    // Exibe a média geral, se houver cálculos registrados.
    if (contador_calculos > 0) {
        float media_imc = soma_imc / contador_calculos;
        printf("\n--- Relatorio Final ---\n");
        printf("Numero total de IMCs calculados: %d\n", contador_calculos);
        printf("Media geral dos IMCs: %.2f\n", media_imc);
    } else {
        printf("\nNenhum IMC foi calculado.\n");
    }
    printf("Programa encerrado. Ate mais!\n");
    return 0;
}