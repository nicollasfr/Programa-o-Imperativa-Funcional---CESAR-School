#include <stdio.h>

int main() { 
    int a, b, c;
    double media;

    printf("Digite três valores inteiros: ");
    scanf("%d %d %d", &a, &b, &c);

    media = (a + b + c) / 3.0;

    printf("Média: %.2f\n", media);

    return 0;
}