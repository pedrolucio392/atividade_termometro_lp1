#include <stdio.h>

int calcFatorial(int num){
    if (num == 0)
    {
        return 1;
    }
    else {
        return num * calcFatorial(num - 1);
    }
    
}

int main(){
    int n;
    int fatorial = 0;

    scanf("%d", &n);

    fatorial = calcFatorial(n);

    printf("%d", fatorial);
}