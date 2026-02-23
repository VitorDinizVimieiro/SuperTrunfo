#include <stdio.h>
int main(){


    char estado, cod[5], cidade [50];
    int população, pontos_turisticos;
    float area, PIB;

    /* Tive problema pois no exemplo estava Sao Paulo e Rio de janeiro. 
    comecei a trabalhar no codigo sem ver o segundo video da atividade, onde o professor diz 
    claramente que iremos trabalhar apenas com uma palavra por agora. Mas até eu ver o video
    eu já mergulhei em pesquisas para resolver a questão do "Espaço" entre as palavras para ser
    reconhecido no codigo. achei o caractere ^ que combinado com o \n faz com que o codigo reconheça
    tudo o que foi digitado (inclusive os espaços) e só pare de guardar depois do enter. Sendo assim,
    eu fiz a carta 1 com esse caractere e a carta 2 com o codigo mais basico com o que foi aprendido
    em aula até agora. Tive problemas com o caractere "~"" que não reconheceu tambem. */

   // Carta 1

   printf("\n -----CARTA 1----- \n");

   printf("Estado: \n");
   scanf(" %c", &estado);

   printf("Codigo: \n");
   scanf(" %s", cod);

   printf("Nome da cidade: \n");
   scanf(" %[^\n]", cidade);

   printf("População: \n");
   scanf(" %d", &população);

   printf("area: \n");
   scanf(" %f", &area);

   printf("PIB: \n");
   scanf(" %f", &PIB);

   printf("Pontos turisticos: \n");
   scanf(" %d", &pontos_turisticos);

   printf("\n -----Respostas----- \n");

   printf("Estado %c\n", estado);
   printf("codigo %s\n", cod);
   printf("Nome da cidade %s\n", cidade);
   printf("população %d \n", população);
   printf("Area %0.2f Km² \n", area);
   printf("PIB %0.2f Bilhões de Reais \n", PIB);
   printf("pontos turisticos %d \n", pontos_turisticos);

   //Carta 2

   char estado2, cod2[5], cidade2 [50];
   int população2, pontos_turisticos2;
   float area2, PIB2;

   printf("\n -----CARTA 2----- \n");

   printf("Estado: \n");
   scanf(" %c", estado2);

   printf("codigo: \n");
   scanf(" %s", cod2);

   printf("Nome da cidade: \n");
   scanf(" %s", cidade2);

   printf("população: \n");
   scanf(" %d", &população2);

   printf("Área: \n");
   scanf("%f", &area2);

   printf("PIB: \n");
   scanf("%f", &PIB2);

   printf("Pontos Turisticos: \n");
   scanf("%d", &pontos_turisticos2);

   printf("\n -----Respostas----- \n");
    
   printf("Estado %c\n", estado2);
   printf("codigo %s\n", cod2);
   printf("Nome da cidade %s\n", cidade2);
   printf("população %d \n", população2);
   printf("Area %0.2f Km² \n", area2);
   printf("PIB %0.2f Bilhões de Reais \n", PIB2);
   printf("pontos turisticos %d \n", pontos_turisticos2);

   return 0;
}