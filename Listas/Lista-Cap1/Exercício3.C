/**
 * 
 * Programa Inicial em C
 * 
 */

#include <stdio.h>  /* Biblioteca para utilizar printf() */
#include <stdlib.h> /* Biblioteca para utilizar system() */
#include <windows.h> /* Biblioteca necessária para o terminal Windows */

int main() /* Função principal do programa */
{ /* Início da função main */

    SetConsoleOutputCP(65001);  /* Configura o terminal do Windows para ler UTF-8 */

    printf("Olá! Este é meu primeiro programa em C.\n"); /* Exibe uma mensagem na tela */

    system("PAUSE"); /* Aguarda o usuário pressionar uma tecla */

    return 0; /* Finaliza o programa */

} /* Fim da função main */