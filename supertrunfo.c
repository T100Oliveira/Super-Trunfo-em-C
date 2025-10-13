#include <stdio.h>

int main(){

char estado1[3];
char estado2[3];
char codigo1[5];
char codigo2[5];
char nomedaCidade1[20];
char nomedaCidade2[20];
int população1;
int população2;
float área1;
float área2;
float pib1;
float pib2;
int pontosturisticos1;
int pontosturisticos2;
float densidadePopulacional1;
float densidadePopulacional2;
float pibPerCapita1;
float pibPerCapita2;
int escolha;

printf("Carta 1\n");
printf("Digite a letra do estado : ");
scanf("%s", &estado1);
printf("Digite o codigo da carta : ");
scanf("%s",&codigo1);
printf("Digite o nome da cidade: ");
scanf(" %[^\n]",&nomedaCidade1);
printf("Digite o numero da população :");
//coloque o numero sem usar ponto ou virgula
scanf("%d",&população1);
printf("Digite a área da cidade :");
//coloque o numero usando ponto e não virgula
scanf("%f",&área1 );
//coloque o numero usando ponto e não virgula
printf("Digite o pib da cidade :");
scanf("%f", &pib1 );
printf("Digite os pontos turisitcos da cidade :");
scanf("%d", &pontosturisticos1);
printf("");
printf("\n");

densidadePopulacional1 = (população1/área1);
pibPerCapita1 = (pib1*1000000000/população1);

printf("Carta1\n");
printf("Estado : %s\n",estado1);
printf("Codigo da carta : %s\n",codigo1);
printf("Nome da Cidade : %s\n",nomedaCidade1);
printf("População : %d\n",população1);
printf("Área : %.3f km²\n",área1);
printf("Pib :%.2f bilhoes de reais\n",pib1);
printf("Numeros de pontos turisticos : %d\n", pontosturisticos1);
printf("Densidade populacional: %.2f hab/km²\n", densidadePopulacional1);
printf("Pib per capita : R$ %.2f Reais\n", pibPerCapita1);
printf("\n");



printf("Carta 2\n");
printf("Digite a letra do estado : ");
scanf("%s",&estado2);
printf("Digite o codigo da carta : ");
scanf("%s",&codigo2);
printf("Digite o nome da cidade: ");
scanf(" %[^\n]",&nomedaCidade2);
printf("Digite o numero da população :");
//coloque o numero sem usar ponto ou virgula
scanf("%d",&população2);
printf("Digite a área da cidade :");
//coloque o numero usando ponto e nao virgula
scanf("%f",&área2 );
//coloque o numero usando ponto e nao virgula
printf("Digite o pib da cidade :");
scanf("%f", &pib2 );
printf("Digite os pontos turisitcos da cidade :");
scanf("%d", &pontosturisticos2);
printf("\n");

densidadePopulacional2 = (população2/área2);
pibPerCapita2 = (pib2*1000000000/população2);

printf("\n");
printf("Carta2\n");
printf("Estado : %s\n",estado2);
printf("Codigo da carta : %s\n",codigo2);
printf("Nome da Cidade : %s\n",nomedaCidade2);
printf("População : %d\n",população2);
printf("Área : %.2f km²\n",área2);
printf("Pib :%.2f bilhoes de reais\n",pib2);
printf("Numeros de pontos turisticos : %d\n", pontosturisticos2);
printf("Densidade populacional: %.2f hab/km²\n", densidadePopulacional2);
printf("Pib per capita : R$ %.2f Reais\n", pibPerCapita2);
printf("\n\n");

if(população1 > população2){
printf("A maior população e a de%s\n ",nomedaCidade1);

}else{
    printf("A maior populacao e a de%s\n", nomedaCidade2 );
}

printf("escolha o atributo para comparar\n\n");
printf(" 1 população\n");
printf("2 área\n");
printf(" 3 pib\n");
printf("4 numero de pontos turisticos\n");
printf("5 pib per capita\n");
scanf("%d",&escolha);


switch (escolha){
case 1 :
if(população1 >população2){

printf("Carta 1 venceu! a população de %s e maior\n",nomedaCidade1 );



}else if(população2 > população1){
    printf("Carta 2 venceu! a população de %s e maior", nomedaCidade2);
}else{
    printf("empate");
}
break;



case 2 :
if(área1>área2){

printf("Carta 1 venceu! a área de %s e maior\n",nomedaCidade1 );



}else if(área2 > área1){
    printf("Carta 2 venceu! a área de %s e maior", nomedaCidade2);
}else{
    printf("empate");
}
break; 



case 3 :
if(pib1>pib2){

printf("Carta 1 venceu! o pib de %s e maior\n",nomedaCidade1 );



}else if(pib2 > pib1){
    printf("Carta 2 venceu! o pib de %s e maior", nomedaCidade2);
}else{
    printf("empate");
}
break;



case 4 :
if(pontosturisticos1  > pontosturisticos2){

printf("Carta 1 venceu! os pontos turisticos de %s e maior\n",nomedaCidade1 );



}else if(pontosturisticos2 > pontosturisticos1){
    printf("Carta 2 venceu! os pontos turisticos de %s e maior", nomedaCidade2);
}else{
    printf("empate");
}
break;




case 5 :
if(pibPerCapita1  > pibPerCapita2){

printf("Carta 1 venceu! o pib per capita de %s e maior\n",nomedaCidade1 );



}else if(pibPerCapita2> pibPerCapita1 ){
    printf("Carta 2 venceu! o pib per capita  de %s e maior", nomedaCidade2);
}else{
    printf("empate");
}
break;

default: printf("opção invalida");
break;

return 0;

}
}


