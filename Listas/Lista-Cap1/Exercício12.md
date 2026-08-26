12-

Instrução            | Status      | Justificativa Teórica
---------------------|-------------|------------------------------------------------------------
int a;               | Correto     | Declara uma variável inteira chamada 'a'.
float b;             | Correto     | Declara uma variável de ponto flutuante chamada 'b'.
double float c;      | Incorreto   | Não é permitido combinar os tipos 'double' e 'float' na mesma declaração.
unsigned char d;     | Correto     | Declara uma variável do tipo caractere sem sinal.
unsigned e;          | Correto     | 'unsigned' sozinho equivale a 'unsigned int'.
long float f;        | Incorreto   | O tipo 'float' não pode ser modificado por 'long'. O correto seria 'long double'.
long g;              | Correto     | 'long' sozinho equivale a 'long int'.
long double h;       | Correto     | Declara uma variável de ponto flutuante de precisão estendida.
