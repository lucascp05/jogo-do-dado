#include<stdio.h>
#include<stdlib.h>
#include <time.h>

int main(){

    int soma;
    
   srand(time(NULL));

   int dado1 = (rand() % 6) + 1;
   int dado2 = (rand() % 6) + 1;

   printf("dado 1: ");
   printf("%d \n", dado1);

   printf("dado 2: ");
   printf("%d \n", dado2);
   
   soma = dado1 + dado2;

   printf("soma dos dados: ");
   printf("%d \n",soma);

   if( soma == 7 || soma  == 11){
    printf("voce ganhou");

   }else if(soma == 2 || soma == 3 || soma == 12){
    printf("voce perdeu");

   }else{
    printf("tente novamente");
   }

    return 0; 
}