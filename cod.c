#include <stdio.h>
#include <string.h>

//define a estrutura de dados
typedef struct
{
    char nomes[20];
    int pontos;
} participante;

int main (void)
{
    //define o número de participantes
    const int nu = 3;
    participante participantes[nu];

    //populando a array
    int c;
    for(int i = 0; i < nu; i++)
    {
        printf("Nome do participante:\n");
        scanf("%19s", participantes[i].nomes);
        while ((c = getchar()) != '\n' && c != EOF) {}
        printf("Pontos do participante: ");
        scanf("%d", &participantes[i].pontos);
        while ((c = getchar()) != '\n' && c != EOF) {}
    }

    //achar o maior voto
    int maiorV = 0;
    for(int i = 0; i < nu; i++)
    {
      if (participantes[i].pontos > maiorV)
      {
        maiorV = participantes[i].pontos;
      }
    }
    
    for(int i = 0; i < nu; i++)
    {
      if (participantes[i].pontos == maiorV)
      {
        printf("%s\n", participantes[i].nomes);
      }
    
    }

}