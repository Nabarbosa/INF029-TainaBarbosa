/*
1. A modularização é uma técnica que divide um sistema em partes menores e são chamados de módulos,
    tem como objetivo facilitar o desenvolvimento, a organizção e a manutenção.
*/

#include <stdio.h>

int multiplica(int x, int y){
    return x * y;
}

int soma(int x, int y){
    return x + y;
}

int main(){
    int a, b, c, d = 0;

    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    scanf("%d", &d);

    int multiA = multiplica(a, b);
    int multiB = multiplica(c, d);

    int resultado = soma(multiA, multiB);

    printf("Resultado: %d\n", resultado);

    return 0;
}