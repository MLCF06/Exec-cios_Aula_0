#include<stdio.h>
#include<stdlib.h>

int main()
{
    printf("Digite teu nome:\n");
    char nome[100];
    scanf("%s", &nome);
    system("clear");
    printf("\nBem vindo %s", nome);
    
    return 0;
}