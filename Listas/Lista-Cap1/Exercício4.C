/*

#include <stdio.h>
#include <stdlib.h>; -> Aqui não deveria ter ";"

int Main{} -> Aqui deveria ser parênteses
( -> Aqui deveria ser uma chave
    printf( Existem %d semanas no ano.,52); -> Não tem as aspas pro texto

    cout << endl; -> Essa técnica pra pular uma linha só funciona em C++, o correto seria usar "\n"

    system("PAUSE");
    
    return 0;
) -> Aqui deveria ser uma chave
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("Existem %d semanas no ano.\n", 52);

    system("PAUSE");

    return 0;
}