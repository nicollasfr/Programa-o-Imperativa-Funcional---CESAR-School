/*

main()
{

int a=1; b=2; c=3:

printf("0s números são: %d%d%d\n, a, b, c, d);

system("pause");

}

1- Falta de declaração de variáveis (b, c e d)
2- Uso incorreto de :
3- Erro nas aspas do printf
4- Ausência de bibliotecas
5- Ausência de tipo de retorno da main
6- Falta de return 0 
7-Formatação inadequada da saída.

*/


#include <stdio.h>
#include <stdlib.h>

int main(){
    
    int a = 1, b = 2, c = 3;

    printf("Os números são: %d %d %d\n", a, b, c);

    system("pause");

    return 0;
}