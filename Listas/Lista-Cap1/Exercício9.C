#include <stdio.h>
#include <stdlib.h>

int main(){
    
    printf("%c%c%cPrimeiro programa", '\n', '\t', '\"');

    printf("%c", '\"');

    system("PAUSE");
    
    return 0;
}

/*
Explicação:

O especificador %c é utilizado para imprimir um único caractere.

Os argumentos passados para o primeiro printf são:

'\n' -> caractere de quebra de linha
'\t' -> caractere de tabulação
'\"' -> caractere de aspas duplas

Assim, a instrução:

printf("%c%c%cPrimeiro programa", '\n', '\t', '\"');

é interpretada como:

1. Imprime uma quebra de linha.
2. Imprime uma tabulação.
3. Imprime uma aspa dupla (").
4. Imprime o texto "Primeiro programa".

A segunda instrução:

printf("%c", '\"');

imprime outra aspa dupla.

Saída:

    "Primeiro programa"

Pressione qualquer tecla para continuar . . .

Observação:
No código da questão aparece:

printf("%c", "\"");

Isso gera erro, pois "%c" espera um único caractere e "\""
é uma string. O correto seria:

printf("%c", '\"');

ou

printf("\"");
*/