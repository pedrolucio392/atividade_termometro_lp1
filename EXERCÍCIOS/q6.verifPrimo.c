#include <stdio.h>
#include <math.h>

int main()
{
    int num;
    int isPrimo = 1;

    scanf("%d", &num);

    int sqrtNum = sqrt(num);

    for (int i = 2; i < sqrtNum; i++)
    {
        if (num % i == 0)
        {
            isPrimo = 0;
            break;
        }
    }

    if (isPrimo == 1)
    {
        printf("O número é Primo.");
    }
    else
    {
        printf("O número não é Primo.");
    }
}