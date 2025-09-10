#include <stdio.h>

int main(){

char estado[5];
char codigo[5];
char nomedaCidade[20];
int população;
float área;
float pib;
int pontosturisticos;


printf("Carta 1\n");
printf("Digite a letra do estado : ");
scanf("%s",&estado);
printf("Digite o codigo da carta : ");
scanf("%s",&codigo);
printf("Digite o nome da cidade: ");
scanf(" %[^\n]",&nomedaCidade);
printf("Digite o numero da população :");
//coloque o numero sem usar ponto ou virgula
scanf("%d",&população);
printf("Digite a área da cidade :");
//coloque o numero usando ponto e não virgula
scanf("%f",&área );
//coloque o numero usando ponto e não virgula
printf("Digite o pib da cidade :");
scanf("%f", &pib );
printf("Digite os pontos turisitcos da cidade :");
scanf("%d", &pontosturisticos);
printf("\n");

printf("Carta1\n");
printf("Estado : %s\n",estado);
printf("Codigo da carta : %s\n",codigo);
printf("Nome da Cidade : %s\n",nomedaCidade);
printf("População : %d\n",população);
printf("Área : %.2f km²\n",área);
printf("Pib :%.2f bilhoes de reais\n",pib);
printf("Numeros de pontos turisticos : %d\n", pontosturisticos);
printf("\n");



printf("Carta 2\n");
printf("Digite a letra do estado : ");
scanf("%s",&estado);
printf("Digite o codigo da carta : ");
scanf("%s",&codigo);
printf("Digite o nome da cidade: ");
scanf(" %[^\n]",&nomedaCidade);
printf("Digite o numero da população :");
//coloque o numero sem usar ponto ou virgula
scanf("%d",&população);
printf("Digite a área da cidade :");
//coloque o numero usando ponto e nao virgula
scanf("%f",&área );
//coloque o numero usando ponto e nao virgula
printf("Digite o pib da cidade :");
scanf("%f", &pib );
printf("Digite os pontos turisitcos da cidade :");
scanf("%d", &pontosturisticos);
printf("\n");

printf("\n");
printf("Carta2\n");
printf("Estado : %s\n",estado);
printf("Codigo da carta : %s\n",codigo);
printf("Nome da Cidade : %s\n",nomedaCidade);
printf("População : %d\n",população);
printf("Área : %.2f km²\n",área);
printf("Pib :%.2f bilhoes de reais\n",pib);
printf("Numeros de pontos turisticos : %d\n", pontosturisticos);


return 0;
}