#include <stdio.h>

int main(){

    char nome[20];
    int idade;

    printf("Digite o seu nome: ");
    scanf("%19s", nome);

    printf("Digite a sua idade: ");
    scanf("%d", &idade);

    printf("O seu nome é %s e você tem %d anos\n\n", nome, idade);
    return 0;
}
