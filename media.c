#include<stdio.h>
#include<stdlib.h>

int main()
{
    printf("Digite o n°1 e o n°2:\n");
    int n1,n2;
    scanf("%d %d", &n1, &n2);
    system("clear");
    printf("\n%d + %d = %d", n1, n2, n1+n2);
    
    return 0;
}