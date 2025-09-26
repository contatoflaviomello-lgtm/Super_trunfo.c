#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das cartas
// Objetivo: No nível novato você deve criar as cartas representando as cidades utilizando scanf para entrada de dados e printf para exibir as informações.

int main() {
  // Área para definição das variáveis para armazenar as propriedades das cidades
   // Variáveis para armazenar os dados da cidade
    char codigo[4];          // Ex: A01, B02
    char nomeCidade[50];     // Nome da cidade
    long int populacao = 30.0000;      // População da cidade
    float area = 500.000;              // Área em km²
    float pib = 1.5;               // PIB em bilhões
    int pontosTuristicos = 5;    // Número de pontos turísticos


  // Área para entrada de dados
  printf("=== Cadastro de Carta do Super Trunfo - Cidades ===\n");

    printf("Digite o código da carta (ex: A01): ");
    scanf("%s", codigo);

    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nomeCidade); // Permite espaços no nome da cidade

    printf("Digite a populacao: ");
    scanf("%ld", &populacao);

    printf("Digite a area em km²: ");
    scanf("%f", &area);

    printf("Digite o PIB (em bilhoes): ");
    scanf("%f", &pib);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos);

  // Área para exibição dos dados da cidade
   printf("\n=== Carta Cadastrada ===\n");
    printf("Codigo: %s\n", codigo);
    printf("Cidade: %s\n", nomeCidade);
    printf("Populacao: %ld habitantes\n", populacao);
    printf("Area: %.2f km²\n", area);
    printf("PIB: %.2f bilhoes\n", pib);
    printf("Pontos Turisticos: %d\n", pontosTuristicos);


return 0;
} 