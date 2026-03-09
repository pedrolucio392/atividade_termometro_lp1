#include <stdio.h>

double celsiusToFahrenheit(double tempCelsius)
{
    double tempFahrenheit = 0;

    tempFahrenheit = (tempCelsius * 1.8) + 32;

    return tempFahrenheit;
}

double fahrenheitToCelsius(double tempFahrenheit)
{
    double tempCelsius = 0;

    tempCelsius = (tempFahrenheit - 32) / 1.8;

    return tempCelsius;
}

int main()
{
    double temperaturaInicial;
    double temperaturaFinal;

    int quest;

    printf("Qual conversão você quer fazer:\n");
    printf("1 - Celsius para Fahrenheit\n");
    printf("2 - Fahrenheit para Celsius\n");

    scanf("%d", &quest);
    scanf("%lf", &temperaturaInicial);

    if (quest == 1)
    {
        temperaturaFinal = celsiusToFahrenheit(temperaturaInicial);
        printf("A temperatura em Fahrenheit é %.2f\n", temperaturaFinal);
    }
    else
    {
        temperaturaFinal = fahrenheitToCelsius(temperaturaInicial);
        printf("A temperatura em Celsius é %.2f\n", temperaturaFinal);
    }
}