#include <stdio.h>
#include <string.h>

int main()
{
    char string[50];
    fgets(string, sizeof(string), stdin);

    int tamanhoString = strlen(string)-1;

    printf("A string tem %d caracteres", tamanhoString);
}