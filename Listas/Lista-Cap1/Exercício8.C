#include <stdio.h>
#include <stdlib.h>

int main(){

    printf("\n\t\"Primeiro programa\"");

    system("PAUSE");

    return 0;
}

/*
Explicação:

\n  -> quebra de linha
\t  -> tabulação (recuo)
\"  -> imprime aspas duplas

A instrução:

printf("\n\t\"Primeiro programa\"");

faz com que o programa:
1. Pule uma linha.
2. Insira uma tabulação.
3. Exiba o texto "Primeiro programa" entre aspas.

A instrução:

system("PAUSE");

pausa a execução do programa no Windows até que o usuário pressione uma tecla.

return 0;

indica que o programa foi encerrado com sucesso.

Saída:

    "Primeiro programa"
Pressione qualquer tecla para continuar . . .
*/