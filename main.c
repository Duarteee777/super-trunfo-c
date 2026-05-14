#include <stdio.h>

int main() {
    int idade, matricula;
    float altura;
    char nome[50];

    printf("Digite a sua idade:\n");
    scanf("%d", &idade);

    printf("Digite a sua altura:\n");
    scanf("%f", &altura);

    printf("Digite o seu nome:\n");
    scanf("%s", nome);

    printf("Digite a sua matricula:\n");
    scanf("%d", &matricula);
        printf("\n--- DADOS ---\n");

    printf("Idade: %d\n", idade);
    printf("Altura: %.2f\n", altura);
    printf("Nome: %s\n", nome);
    printf("Matricula: %d\n", matricula);

    return 0;
}
    
