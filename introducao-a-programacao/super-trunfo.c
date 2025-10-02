#include <stdio.h>

int main()
{
    char letraEstado, codigoDaCarta[5], nomeDaCidade[50];
    char letraEstado2, codigoDaCarta2[5], nomeDaCidade2[50];
    int populacao, numeroDePontosTuristicos;
    int populacao2, numeroDePontosTuristicos2;
    float area;
    float area2;
    float pib;
    float pib2;

    printf("------------------------------- Carta 1: --------------------------------------------- \n");

    printf("Digite uma letra de 'A' a 'H' \n");
    scanf("%c", &letraEstado);

    printf("Digite o código da carta a lera que digitou do Estado mais um número de 01 a 04 (ex: A01, B03) \n");
    scanf("%s", &codigoDaCarta);

    printf("Digite o nome da cidade \n");
    scanf("%s", &nomeDaCidade);

    printf("Digite a população dessa cidade \n");
    scanf("%i", &populacao);

    printf("Digite aqui a área dessa cidade \n");
    scanf("%f", &area);

    printf("Digite aqui o PIB dessa cidade \n");
    scanf("%f", &pib);

    printf("Digite aqui o número de pontos turisticos nessa cidade \n");
    scanf("%i", &numeroDePontosTuristicos);

    printf("------------------------------- Carta 2: --------------------------------------------- \n");

    printf("Digite uma letra de 'A' a 'H' \n");
    scanf(" %c", &letraEstado2);

    printf("Digite o código da carta a lera que digitou do Estado mais um número de 01 a 04 (ex: A01, B03) \n");
    scanf("%s", &codigoDaCarta2);

    printf("Digite o nome da cidade \n");
    scanf("%s", &nomeDaCidade2);

    printf("Digite a população dessa cidade \n");
    scanf("%i", &populacao2);

    printf("Digite aqui a área dessa cidade \n");
    scanf("%f", &area2);

    printf("Digite aqui o PIB dessa cidade \n");
    scanf("%f", &pib2);

    printf("Digite aqui o número de pontos turisticos nessa cidade \n");
    scanf("%i", &numeroDePontosTuristicos2);

    printf("Carta 1 \n Estado: %c \n Código: %s \n Nome da Cidade: %s \n População: %i \n Área: %f \n PIB: %f \n Número de Pontos Turísticos: %i \n ", letraEstado, codigoDaCarta, nomeDaCidade, populacao, area, pib, numeroDePontosTuristicos);

    printf("Carta 2 \n Estado: %c \n Código: %s \n Nome da Cidade: %s \n População: %i \n Área: %f \n PIB: %f \n Número de Pontos Turísticos: %i \n ", letraEstado2, codigoDaCarta2, nomeDaCidade2, populacao2, area2, pib2, numeroDePontosTuristicos2);
}
