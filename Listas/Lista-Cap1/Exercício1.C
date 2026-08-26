#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001); 

    int idade = 18;

    printf("Meu nome é nicollas e eu tenho %d anos.", idade);

    return 0;
}