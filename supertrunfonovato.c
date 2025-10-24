#include <stdio.h>

int main (){

    // Declaração das variáveis da carta 1:
    char estado1;
    char codigo1[20]; // Código da carta
    char nome1[50]; // Nome da cidade
    int populacao1; 
    float area1; // Área (em km²)
    float pib1;
    int pontosTuristicos1; 

    // Declaração das variáveis da carta 2:
    char estado2;
    char codigo2[20]; // Código da carta
    char nome2[20]; // Nome da cidade
    int populacao2;
    float area2; // Área (em km²)
    float pib2;
    int pontosTuristicos2;

    // Início do jogo
    printf ("Bem-vindo ao jogo Super Trunfo de Cartas! \n");
    printf ("Para começar siga as instruções abaixo: \n");

    // Entrada dos dados da Carta 1:
    printf ("\n");
    printf ("Cadastro da Carta 1 \n");
    printf ("Digite uma letra de 'A' a 'H' para o Estado: \n");
    scanf ("%c", &estado1);
    printf ("Digite a letra do estado seguida de um número de 01 a 04 (ex: A01, B03): \n");
    scanf ("%s", &codigo1);
    printf ("Digite o nome da cidade: \n");
    scanf ("%s", &nome1);
    printf ("Digite o número de habitantes da cidade: \n");
    scanf ("%d", &populacao1);
    printf ("Digite a área da cidade em km²: \n");
    scanf ("%f", &area1);
    printf ("Digite o PIB da cidade: \n");
    scanf ("%f", &pib1);
    printf ("Digite a quantidade de pontos turísticos na cidade: \n");
    scanf ("%d", &pontosTuristicos1);

    // Limpando o enter sobrando no buffer
    getchar ();

    // Entrada dos dados da Carta 2:
    printf ("\n");
    printf ("Cadastro da Carta 2 \n");
    printf ("Digite uma letra de 'A' a 'H' para o Estado: \n");
    scanf (" %c", &estado2);
    printf ("Digite a letra do estado seguida de um número de 01 a 04 (ex: A01, B03): \n");
    scanf ("%s", &codigo2);
    printf ("Digite o nome da cidade: \n");
    scanf ("%s", &nome2);
    printf ("Digite o número de habitantes da cidade: \n");
    scanf ("%d", &populacao2);
    printf ("Digite a área da cidade em km²: \n");
    scanf ("%f", &area2);
    printf ("Digite o PIB da cidade: \n");
    scanf ("%f", &pib2);
    printf ("Digite a quantidade de pontos turísticos na cidade: \n");
    scanf ("%d", &pontosTuristicos2);

    // Exibição e saída dos dados:
    printf ("\n");
    printf ("Resultado: \n");
    printf ("\n");

    printf ("Carta 1: \n");
    printf ("Estado: %c \n", estado1);
    printf ("Código: %s \n", codigo1);
    printf ("Nome da cidade: %s \n", nome1);
    printf ("Número de habitantes da cidade: %d \n", populacao1);
    printf ("Área da cidade em km²: %f \n", area1);
    printf ("PIB da cidade: %f \n", pib1);
    printf ("Número de pontos turístícos na cidade: %d \n", pontosTuristicos1);

    printf ("\n");

    printf ("Carta 2: \n");
    printf ("Estado: %c \n", estado2);
    printf ("Código: %s \n", codigo2);
    printf ("Nome da cidade: %s \n", nome2);
    printf ("Número de habitantes da cidade: %d \n", populacao2);
    printf ("Área da cidade em km²: %f \n", area2);
    printf ("PIB da cidade: %f \n", pib2);
    printf ("Número de pontos turístícos na cidade: %d \n", pontosTuristicos2);

    // Finalização do jogo
    printf ("\n");
    printf ("As cartas foram cadastradas com sucesso! \n");
    printf ("Obrigada por jogar o Super Trunfo de Cartas!");

    return 0;

}
