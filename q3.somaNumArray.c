#include <stdio.h>

int main()
{

    int quant = 5;
    int array[5];
    int soma = 0;

    for (int i = 0; i < quant; i++)
    {
        scanf("%d", &array[i]);
        soma += array[i];
    }

    printf("%d", soma);
}