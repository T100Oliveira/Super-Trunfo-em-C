#include <stdio.h>

int main(){

char estado[5];
char codigo[5];
char Nomedacidade[20];
int População;
float Área;
float Pib;
int Pontosturisticos;


printf("Carta 1\n");
printf("Digite a letra do estado : ");
scanf("%s",&estado);
printf("Digite o codigo da carta : ");
scanf("%s",&codigo);
printf("Digite o nome da cidade: ");
scanf(" %[^\n]",&Nomedacidade);
printf("Digite o numero da população :");
//coloque o numero sem usar ponto ou virgula
scanf("%d",&População);
printf("Digite a área da cidade :");
//coloque o numero usando ponto e não virgula
scanf("%f",&Área );
//coloque o numero usando ponto e não virgula
printf("Digite o pib da cidade :");
scanf("%f", &Pib );
printf("Digite os pontos turisitcos da cidade :");
scanf("%d", &Pontosturisticos);
printf("\n");

printf("Carta1\n");
printf("Estado : %s\n",estado);
printf("Codigo da carta : %s\n",codigo);
printf("Nome da Cidade : %s\n",Nomedacidade);
printf("População : %d\n",População);
printf("Área : %.2f km²\n",Área);
printf("Pib :%.2f bilhoes de reais\n",Pib);
printf("Numeros de pontos turisticos : %d\n", Pontosturisticos);
printf("\n");



printf("Carta 2\n");
printf("Digite a letra do estado : ");
scanf("%s",&estado);
printf("Digite o codigo da carta : ");
scanf("%s",&codigo);
printf("Digite o nome da cidade: ");
scanf(" %[^\n]",&Nomedacidade);
printf("Digite o numero da população :");
//coloque o numero sem usar ponto ou virgula
scanf("%d",&População);
printf("Digite a área da cidade :");
//coloque o numero usando ponto e nao virgula
scanf("%f",&Área );
//coloque o numero usando ponto e nao virgula
printf("Digite o pib da cidade :");
scanf("%f", &Pib );
printf("Digite os pontos turisitcos da cidade :");
scanf("%d", &Pontosturisticos);
printf("\n");

printf("\n");
printf("Carta2");
printf("Estado : %s\n",estado);
printf("Codigo da carta : %s\n",codigo);
printf("Nome da Cidade : %s\n",Nomedacidade);
printf("População : %d\n",População);
printf("Área : %.2f km²\n",Área);
printf("Pib :%.2f bilhoes de reais\n",Pib);
printf("Numeros de pontos turisticos : %d\n", Pontosturisticos);


return 0;
}