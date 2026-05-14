#include <stdio.h>
int main() {

    char estado;
    char codigo[4];
    char cidade[50];

    int populacao;
    int pontos;

    float area;
    float pib;

    printf("=== CARTA 1 ===\n");
    
    printf("Digite o estado: ");
    scanf("%c", &estado);

    printf("Digite o codigo: ");
    scanf("%s", codigo);

    printf("Digite a cidade: ");
    scanf("%s", cidade);

    printf("Digite a populacao: ");
    scanf("%d", &populacao);

    printf("Digite a area: ");
    scanf("%f", &area);

    printf("Digite o PIB: ");
    scanf("%f", &pib);

    printf("Digite os pontos turisticos: ");
    scanf("%d", &pontos);

    printf("\n=== CARTA 2 ===\n");
    scanf("%c", &estado);

    printf("Digite o estado: ");
    scanf("%c", &estado);

    printf("Digite o codigo:");
    scanf("%s", codigo);

    printf("Digite a cidade: ");
    scanf("%s", cidade);

    printf("Digite a populacao: ");
    scanf("%d", &populacao);

    printf("Digite a area: ");
    scanf("%f", &area);

    printf("Digite o PIB: ");
    scanf("%f", &pib);

    printf("Digite os pontos turisticos: ");
    scanf("%d", &pontos);

    printf("\n=== DADOS DAS CARTAS ===\n");
    
    printf("Estado: %c\n", estado);
    printf("Codigo: %s\n", codigo);
    printf("Cidade: %s\n", cidade);
    printf("Populacao: %d\n", populacao);
    printf("Area: %.2f km²\n", area);
    printf("PIB: %.2f bilhões\n", pib);
    printf("Pontos Turisticos: %d\n", pontos);

    return 0;

}
