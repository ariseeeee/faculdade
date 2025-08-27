#include <stdio.h>
int main(){
int idade = 20;
if (idade >= 18){
    printf("Você é maior de idade\n");
} else if (idade >= 15){
    printf("Você é adoslecente\n");
} else {
    printf("Você é menor de idade");
}
char inicial = 'K';
char nome [20] ="Kauan";
int a = 10;
int b = 10;
int soma;
soma = a + b;

int a2 = 10;
int b2 = 10;
int subtracao;
subtracao = a2 - b2;

    printf("Inicial: %c\n", inicial);
    printf("Idade: %d\n", idade);
    printf("Nome: %s\n", nome);
    printf("A soma de %d e %d é de %d\n", a,b,soma);
    printf("A subtração de %d e %d é de %d\n", a2 , b2 , subtracao);



    return 0;
}
